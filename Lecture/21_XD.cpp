<head>
 <meta http-equiv="Content-Type" content="text/html; charset=UTF-8">
<title>2021年度数学続論XD, 基礎数理特別講義III「幾何学的表現論」</title>
</head>
<body bgcolor=
#ifdef EBIRA
"#ccffee">
#else
#ifdef TOHOKU
"#ddeeff">
#else
"#ffffff">
#endif
#endif

<h1>
2021年度数学続論XD, 基礎数理特別講義III「幾何学的表現論」
（4月7日水曜日 10:25 〜 12:10）
</h1>

<div align="right">
#ifdef JAPAN
<a href="../nakajima-j.html">トップページへ戻る</a>
#else
<a href="../nakajima.html">Return back to Nakajima's Home Page</a>
#endif
</div>
<hr>
授業のzoom URLは、itc-lmsで見てください。*.u-tokyo.ac.jp のアカウントでサインインしている人のみ入室できます。

<hr>
<h2>目次</h2>
<a href="#開講のお知らせ">開講のお知らせ</a>
<a href="#0407">4月7日</a>
<a href="#0414">4月14日</a>
<a href="#0421">4月21日</a>
<a href="#0428">4月28日</a>
<a href="#0512">5月12日</a>
<a href="#0519">5月19日</a>
<a href="#0526">5月26日</a>
<a href="#0609">6月9日</a>
<a href="#0616">6月16日</a>
<a href="#0623">6月23日</a>
<a href="#0630">6月30日</a>
<a href="#0707">7月7日</a>
<a href="#0714">7月14日</a>

<hr>
<a name="開講のお知らせ"></a>
<h1>開講のお知らせ</h1>

<h2>授業の概要・目的</h2>
複素単純 Lie環の普遍展開環や、その変種の表現の指標公式を、幾何学的に合成積代数を用いて示す手法について、いくつかの例で解説する。

<h2>授業のキーワード</h2>  
指標公式、合成積代数

<h2>授業計画</h2>
幾何学的に構成される合成積代数とその表現論について、次のような例を扱う予定である。

まず、表現の圏が半単純になる
  <ol>
  <li> Springer representations of Weyl groups
  <li> quiver varieties and Kac-Moody Lie algebras
  </ol>
を扱う。幾何学的には、semi-small な特異点解消になっている場合である。次にトーラス作用がある空間について、
<ol start="3">
  <li> Kazhdan Lusztig conjectures on representations of Lie algebras via zastava spaces
  <li> quantization of Coulomb branches
  </ol>
を取り扱う。その準備として、
  <ol start="5">
  <li> 幾何学的佐武対応
  <li> quiver Hecke algebras and Lusztig's canonical bases
  </ol>
  
<h2>成績評価の方法・基準</h2>
講義の途中に提出される問題を解答し、レポートとして提出する。* の付いた問題は、やや手応えがある問題で、** の付いた問題は難しいと思われる。


<h2>教科書</h2>
なし

<h2>参考書</h2>
<ul>
  <li>Chriss-Ginzburg, Representation theory and Complex Geometry, Birkhaeser, ISBN:0817649379
<li>Hotta-Takeuchi-Tanisaki, D-Modules, Perverse Sheaves, and Representation Theory, Progress in Mathematics, Birkhauser
</ul>

<h2>履修上の注意</h2>
サーベイ形式の講義であり、self-contained ではない。
  
<hr>
<a name="0407"></a><h2>4月7日</h2>
<br>
<a href="21_XD/2021-04-07.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>

<hr>
<a name="0414"></a><h2>4月14日</h2>
<br>
<a href="21_XD/2021-04-14.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>
  
<p>
課題
<ol>
<li> $\Bbbk$を有限体として$G=GL_n(\Bbbk)$ とする。$n = n_1 + \dots + n_\ell$ と分けたときに、$n\times n$ 行列のブロック分けを考え、ブロック上三角可逆行列の全体を $P$ とする。ヘッケ環 $H(G,P)$ を求めよ。
  <li><sup>*</sup> 昨年度の<a href="20_KikaXE.html#0104">授業（1月4日）</a>で出てきた Ringel-Hall代数 $H$ を Jordan quiver で、べき零な表現の場合に計算せよ。
  <li><sup>*</sup> $\Bbbk$ を有限体とするときに、$\mathcal K = \Bbbk((z))$, $\mathcal O = \Bbbk[[z]]$ とする。$G = GL_n(\mathcal K)$, $H = GL_n(\mathcal O)$ としたときのHecke algebrea を計算せよ。
  <li><sup>**</sup> Kazhdan-Lusztig予想の新たらしい証明を与えよ。
</ol> 
  
<hr>
<a name="0421"></a><h2>4月21日</h2>
<br>
<a href="21_XD/2021-04-21.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>

<p>
課題
<ol>
<li> $X$ を Lie環 $\mathfrak{sl}_2$ のうちの固有値が $0$ でないものの全体とする。$M$ を $\{ (x,S)\in X\times \mathbb P^1 \mid x(S)\subset S\}$ とおき、$\pi\colon M\to X$ を第一成分への射影とする。ファイバー積 $Z = M\times_X M$ を考える。$M$ の実次元である、$6$ 次のボレル・ムーア・ホモロジー $H_6(Z)$ を考える。これに合成積を入れたものを計算せよ。また、$x\in X$ に対して、表現 $H_0(\pi^{-1}(x))$ を求めよ。
<li><sup>*</sup> $\Bbbk$を有限体とし、$G=GL_n(\Bbbk)$ とし、$0\le k\le n$ に対して、$P_k$ をブロックサイズ $k$, $(n-k)$ の上三角行列全体とする。ヘッケ環の類似 $\bigoplus_{k_1,k_2=0}^n F[G/P_{k_1} \times G/P_{k_2}]^G$ の上に合成積を定義する。量子展開環 $\mathbf U_q(\mathfrak{sl}_2)$ と関連させて、この合成積代数を決定せよ。$\mathbf U_q(\mathfrak{sl}_2)$については、<a href="20_KikaXE.html#0928">昨年度の授業の9月28日</a>を参照せよ。 
</ol>

<hr>
<a name="0428"></a><h2>4月28日</h2>
<br>
<a href="21_XD/2021-04-28.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>

<p>
課題
<ol>
  <li>ノート p.8 の補題, p.11の主張の証明を与えよ。
  <li>$\mathbf U(\mathfrak{sl}_2)\to H_{[0]}(Z)$ において、$x=0$のファイバー $\pi^{-1}(0)$ のホモロジーの定める $\mathfrak{sl}_2$ の表現を考える。$\pi^{-1}(0) = \bigsqcup_{0\le n\le l} G(n,l)$ であったが、基本類 $[G(n,l)]\in H_{[0]}(\pi^{-1}(0))$ を考える。このとき $[G(n,l)] = \frac{F^n}{n!} [G(0,l)]$ を示せ。
</ol>

<hr>
<a name="0512"></a><h2>5月12日</h2>
<br>
<a href="21_XD/2021-05-12.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>

<hr>
<a name="0519"></a><h2>5月19日</h2>
<br>
<a href="21_XD/2021-05-19.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>
<p>
degenerate affine Hecke 代数 $H_{\mathrm{deg}}$ と convolution 代数の同型の同型の説明の追加

<ul>
<li>多項式表現がそれぞれの代数について faithful であること、$H_{\mathrm{deg}}$ の生成元 $x_j$,  $\sigma_i$ の像が convolution代数の像に含まれていることから、convolution代数が $H_{\mathrm{deg}}$ を含むことが従う。
<li> $H_{\mathrm{deg}}$ にしかるべく filtration $\{ H_{\mathrm{deg}}^{\le w}\}_w$ を入れる。convolution 代数の filtration と compatible になるようにする。
<li> $H_{\mathrm{deg}}^{\le w}/ H_{\mathrm{deg}}^{< w}$ が convolution 代数の場合と同じ大きさであることをチェックし、帰納的に $H_{\mathrm{deg}}$ と convolution 代数が同型であることが従う。
</ul>

<p>
課題
<ol>
  <li><sup>*</sup>Springer fiber $\pi^{-1}(x)$ の既約成分の個数を求めよ。
  <li><sup>*</sup>$H_{[0]}(\pi^{-1}(x))$ が Specht 加群と同型であることを示せ。
  <li>上の同型の議論の詳細をチェックせよ。
  <li>ノートの p.5 に出てきた Prop. の証明を与えよ。
</ol>

<hr>
<a name="0526"></a><h2>5月26日</h2>
<br>
<a href="21_XD/2021-05-26.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>

<hr>
<a name="0609"></a><h2>6月9日</h2>
<br>
<a href="21_XD/2021-06-09.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>

<p>
課題
<ol>
  <li>ノートの p.11 に出てきた図式の可換性の証明を与えよ。
</ol>

<hr>
<a name="0616"></a><h2>6月16日</h2>
<br>
<a href="21_XD/2021-06-16.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>
<hr>
<a name="0623"></a><h2>6月23日</h2>
<br>
<a href="21_XD/2021-06-23.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>
<hr>
<a name="0630"></a><h2>6月30日</h2>
<br>
<a href="21_XD/2021-06-30.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>
<hr>
<a name="0707"></a><h2>7月7日</h2>
<br>
<a href="21_XD/2021-07-07.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>
<hr>
<a name="0714"></a><h2>7月14日</h2>
<br>
<a href="21_XD/2021-07-14.pdf" target="_blank" rel="noopener noreferrer">
ノート
</a>
<hr>
このページの数式は, <a href="http://www.mathjax.org">mathjax</a>を用いて書かれています
<br>
#ifdef JAPAN
メールアドレス
#else
mail address:
#endif
<address>
<script type="text/javascript">
<!--
var name = "hiraku.nakajima";
var domain = "ipmu.jp";
document.write('<a href=\"mai'+'lto:'+name);
document.write('&#64;'+domain+'\">');
document.write('<img src="../hiraku.nakajima.png"></a>');

</script>
<noscript>
<img src="../hiraku.nakajima.png" border="0">
</noscript>
</address>


