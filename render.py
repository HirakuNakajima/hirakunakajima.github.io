#!/usr/bin/env python3
"""Render the remaining IPMU pages. Run via make or sh build.sh in the project root."""
from pathlib import Path
import html
import re
import subprocess
import sys
import unicodedata

OUT = Path(sys.argv[1])
if OUT.parent != Path('.') or not OUT.name.startswith('.pages-') or OUT.is_symlink() or not (OUT/'.nojekyll').is_file():
    sys.exit('Use make or sh build.sh')
published = set()
sections = ('Lecture', 'Talks', 'Articles', 'Surveys_in_Geometry')
workshop = '07_Link homology and categorification'

def pp(source, japanese=False):
    path = Path(source)
    if any(f.is_symlink() for f in (path, *path.parents)) or not path.is_file():
        raise ValueError('Expected an ordinary source file: ' + source)
    flags = ['-DHTML', '-DIPMU', '-DSECRET']
    if japanese:
        flags.append('-DJAPAN')
    output = subprocess.check_output(['perl','./easy_pp.pl',*flags,source]).decode('utf-8')
    return re.sub(r'^#.*\n?', '', output, flags=re.M)

def write(name, text):
    dest = OUT / name
    if name in published or not text.strip() or '<?php' in text:
        raise ValueError('Invalid or duplicate output: ' + name)
    published.add(name)
    dest.parent.mkdir(parents=True, exist_ok=True)
    dest.write_text(text, encoding='utf-8')

def table(match):
    css = ' border="1"' if match[1].startswith('llll') else ''
    rows = []
    for raw in re.split(r'\\\\|\\cr\\cr', match[2].replace(r'\hline','')):
        raw = re.sub(r'^\s*</td>\s*</tr>', '', raw).strip()
        if not raw:
            continue
        wide = re.fullmatch(r'\\multicolumn\{(\d+)\}\{(?:[clr]|p\{[^}]+\})\}\{(?:\\centering\s+)?(.*)\}', raw, re.S)
        if wide:
            cells = '<td colspan="{}">{}</td>'.format(wide[1],wide[2])
        else:
            pieces = re.split(r'(?<!\\)&(?=\s|$)',raw)
            cells = ''.join('<td>' + cell.strip() + '</td>' for cell in pieces)
        rows.append('<tr>'+cells+'</tr>')
    return '<table'+css+'>\n'+'\n'.join(rows)+'\n</table>'

def tex(text, name):
    """Convert text-mode TeX used by the old Makefiles. Preserve mathematical TeX."""
    text = re.sub(r'<img\s+src="\.\./cgi-bin/mimetex\.cgi\?([^"]+)"[^>]*>',
                  lambda m: '$'+m[1]+'$', text, flags=re.I)
    text = text.replace(r'\end{document}', '')
    for env, tag in [('center','center'),('enumerate','ol'),('itemize','ul')]:
        text = text.replace(r'\begin{'+env+'}', '<'+tag+'>').replace(r'\end{'+env+'}', '</'+tag+'>')
    text = re.sub(r'\\item\b','<li>',text)
    text = text.replace(r'\noindent','').replace(r'\normalsize','').replace('.~','.')
    text = text.replace('<a href="../mimetex/mimetex.html">mimetex','<a href="https://www.mathjax.org/">MathJax')
    if name.split('/')[0] in sections or name.startswith('Qchar/'):
        return text
    if name.startswith('bibli'):
        # The first tabular in bibli.cpp used a literal HTML closing tag.
        text = re.sub(r'</td>\s*</tr>\s*</table>', lambda m:r'\end{tabular}', text, count=1)
    text = re.sub(r'\\begin\{tabular\}\{([^\n]*)\}\s*\n(.*?)\\end\{tabular\}', table, text, flags=re.S)
    text = re.sub(r'\\(?:bigskip|smallskip|newpage|vskip\s*[\d.]+cm|vspace\{[^}]*\})', '\n<p>\n', text)
    text = text.replace(r'\qquad','').replace(r'\&','&amp;').replace(r'\ ', ' ')
    text = re.sub(r"\\" + r"""(['"])([A-Za-z])""",
                  lambda m: unicodedata.normalize('NFC',m[2]+('\u0308' if m[1]=='"' else '\u0301')),text)
    if name.endswith('schedule.html') or name.endswith('schedule-j.html'):
        text = text.replace(r'\\','<br>').replace('<bf>','<b>').replace('</bf>','</b>')
    text = re.sub(r'\{\{\\(small|Large)\s+(.+?)\}\}', r'<\1>\2</\1>', text)
    text = text.replace('<Large>','<big>').replace('</Large>','</big>')
    text = re.sub(r'\\(?:Large|large|Huge)\\bf\s*([^<\n]+)',r'<strong>\1</strong>',text)
    text = re.sub(r'(?m)^\{?\\(?:Large|large|Huge)\s+([^\n]*?)\}?$',r'<div><big>\1</big></div>',text)
    text = re.sub(r'\{\\(it|bf|em)\s+([^{}]+)\}',lambda m:('<b>'+m[2]+'</b>' if m[1]=='bf' else '<em>'+m[2]+'</em>'),text)
    if name.startswith('grt2016/'):
        text = re.sub(r'\\Large ([^<\n]+)', r'<big>\1</big>',text)
        text = re.sub(r'<a href="abstract\.html#[^"]*"></a>', '', text)
        text = re.sub(r'(?m)^<b>(Title|Abstract)</b>',r'<p><b>\1</b>',text)
    return text

MATH = r'''<script type="text/x-mathjax-config">
MathJax.Hub.Config({
  tex2jax: {inlineMath:[['$','$'],['\\(','\\)']],displayMath:[['$$','$$'],['\\[','\\]']]},
  TeX: {extensions:['AMSmath.js','AMSsymbols.js','AMScd.js'],
        Macros:{C:'{\\mathbb C}',CC:'{\\mathbb C}',R:'{\\mathbb R}',Q:'{\\mathbb Q}',
                Z:'{\\mathbb Z}',cO:'{\\mathcal O}',diag:'\\mathop{\\mathrm{diag}}\\nolimits',
                np:['{#1}#2{#1}',2]}}
});
</script>
<script defer src="https://cdnjs.cloudflare.com/ajax/libs/mathjax/2.7.9/MathJax.js?config=TeX-AMS_CHTML"></script>'''

def head(text, name, math):
    # Several pre-2004 files begin with <body> and contain no <head> element.
    text = re.sub(r'(?is)^\s*(<body[^>]*>)\s*<html>(.*?)</head>', r'<html>\n<head>\2</head>\n\1', text)
    if not re.search(r'<head>',text,re.I):
        opening = re.match(r'\s*<html>\s*',text,re.I)
        if opening:
            text = text[opening.end():]
        if not re.search(r'</head>',text,re.I):
            text = '</head>\n'+text
        text = '<html>\n<head>\n'+text
    additions = ''
    if not re.search(r'charset\s*=',text[:350],re.I):
        additions = '<meta charset="utf-8">\n'
    if not re.search(r'<title>',text,re.I):
        h = re.search(r'<h1[^>]*>(.*?)</h1>',text,re.S|re.I)
        title = re.sub('<[^>]+>', ' ',h[1]).strip() if h else Path(name).stem
        additions += '<title>'+html.escape(html.unescape(' '.join(title.split())))+'</title>\n'
    if math:
        additions += MATH+'\n'
    if math and re.search(r'<meta[^>]+charset=[^>]+>',text,re.I):
        return re.sub(r'<meta[^>]+charset=[^>]+>',lambda m:m[0]+'\n'+additions,text,count=1,flags=re.I)
    return re.sub('<head>',lambda m:'<head>\n'+additions,text,count=1,flags=re.I)

# The ordinary pages remain under build.sh. Enable math only for newly imported
# pages with TeX, leaving the existing homepage, news and calendar unchanged.
for stem in ['TeX', 'PD-seminar', 'Yotei_old', 'whatsold']:
    for suffix in ['.html','-j.html']:
        page = OUT / (stem+suffix)
        if Path(stem+'.cpp').is_file() and page.is_file():
            original = page.read_text(encoding='utf-8')
            if '$' in original:
                page.write_text(head(original,page.name,True), encoding='utf-8')

def render(source, dest, ja=False, convert=True):
    text = pp(source,ja)
    if source == 'Talks/20190120.cpp' and not (OUT/'Talks/elliptic_curve.js').exists():
        text = re.sub(r'<script[^>]*src="elliptic_curve\.js"></script>', '', text)
    if convert:
        text = tex(text,dest)
    math = bool(re.search(r'\$|\\[\[(]|\\begin\{(?:equation|align)',text))
    write(dest,head(text,dest,math))

# These sections historically have one output per source, without a -j suffix.
for directory in sections:
    for path in sorted(Path(directory).glob('*.cpp')):
        if not re.fullmatch(r'[A-Za-z0-9_][A-Za-z0-9_.-]*\.cpp',path.name):
            raise ValueError('Unexpected filename: '+str(path))
        render(str(path),str(path.with_suffix('.html')),True)

for stem in ['Kakenhi','book','bibli']:
    render(stem+'.cpp',stem+'-j.html',True)
render('bibli.cpp','bibli.html')
render('Form.cpp','Form.html')
render('Surveys_in_Geometry/Book/Book.cpp','Surveys_in_Geometry/Book/Book.html',True)
render('2011_Kouenkai/index.cpp','2011_Kouenkai/index.html',True)
for stem in ['Blowup/Blowup','Blowup/Maple']:
    render(stem+'.cpp',stem+'.html',True,False)
    render(stem+'.cpp',stem+'-e.html',False,False)
for stem in [workshop+'/Link',workshop+'/schedule','Enumerative/Enumerative','Proj2004/Proj2004']:
    render(stem+'.cpp',stem+'.html')
    render(stem+'.cpp',stem+'-j.html',True)
for stem in ['Enumerative/schedule','Proj2004/schedule','grt2016/program','grt2016/abstract','Qchar/Qchar']:
    render(stem+'.cpp',stem+'.html')

# GCOE originally used two PHP includes. Inline the selected language at build time.
for lang in ['ja','en']:
    parts = {}
    for page in ['top','left','index','links','underconstruction']:
        name = 'GCOE/'+page+'.'+lang+'.html'
        text = pp('GCOE/'+page+'.cpp',lang=='ja')
        for asset in ('logo_small.jpg','men@work.gif','favicon.ico'):
            if not (OUT/'GCOE'/asset).exists():
                text = re.sub(r'<(?:img|link)\b[^>]*"'+re.escape(asset)+r'"[^>]*>', '', text)
        if page in ('top','left'):
            part = re.split(r'</head>',text,flags=re.I)[-1]
            parts[page] = re.sub(r'</?(?:html|body)\b[^>]*>', '',part, flags=re.I)
        else:
            text = text.replace('<!-- include top -->','<td colspan="2">'+parts['top']+'</td>')
            text = text.replace('<!-- include left -->',parts['left'])
        write(name,head(text,name,False))
    placeholder = (OUT / ('GCOE/underconstruction.'+lang+'.html')).read_text(encoding='utf-8')
    for alias in ['application','contact','members','message','outline','seminars','young']:
        write('GCOE/'+alias+'.'+lang+'.html',placeholder)

# The old site used symbolic links; the Pages artifact contains ordinary files.
for dest,original in [('Qchar/index.html','Qchar/Qchar.html'),
                      ('Surveys_in_Geometry/Book/index.html','Surveys_in_Geometry/Book/Book.html'),
                      ('GCOE/index.html','GCOE/index.ja.html'),
                      ('Blowup/index.ja.html','Blowup/Blowup.html')]:
    write(dest,(OUT/original).read_text(encoding='utf-8'))
print('Additional HTML pages:',len(published))
