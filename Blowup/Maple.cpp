<head>
<title> Instanton Counting on Blowup
</title>
</head>

<body bgcolor=
#ifdef EBIRA
"#ccffee">
#else
#ifdef TOHOKU
"#ddeeff">
#else
"#90C0C0">
#endif
#endif

<h1>
Maple Programs for Instanton Counting on Blowup
</h1><p>

<div align="right">
#ifdef JAPAN
<a href="../nakajima-j.html">トップページへ</a>
#else
<a href="../index.html">Return back to Top Page</a>
#endif
</div>

<div align="right">
<a href="Blowup.html">Instanton Counting on Blowupへ戻る</a>
</div>

<hr>
<a href="http://www.math.sci.kobe-u.ac.jp/HOME/yoshioka/calculation.html">吉岡くんのページへ</a>

<hr>
このプログラムは, Stembridgeによる<a href="http://www.math.lsa.umich.edu/~jrs/maple.html#SF">SFというSymmetric functionsのパッケージ</a>を使います. インストールしておいてください.

関数をライブラリとして記録するために(これはSFもそうです), HomeLibの指定が必要です. .mapleinitに

<pre>
HomeLib:=`/home/nakajima/Maple`:
libname:=libname, HomeLib:
</pre>
のように書いてください.

<hr>
次のプログラムがあります。
<ul>
<li><a href="blowupFS.mws">blowupFS.mws</a>, <a href="blowupFS.ps.gz">result</a>
<br>
Fintushel-Sternの論文に従い, 常微分方程式で計算するプログラム。reference用。 (これはサブプログラムは何も必要ありません。）
<li><a href="blowup_calc.mws">blowup_calc.mws</a>, <a href="blowup_calc.ps.gz">result</a>
<br>
下にあるパッケージを用いて, (equivariant) blowup formulaを計算するプログラム本体。記号は次のようになっています。

<ul>
<li> s, t : 底空間(<b>C<sup>2</sup></b>もしくは, そのブローアップ)へ作用する二次元トーラスのリー環の座標 (ただし, 式を簡単にするために t = -s としています。これをやめたいときは, Nekrasov.mws, blowup.mwsの最後の部分をコメントアウトしてください。)

<li> a : モジュライ空間の枠を動かすトーラスの作用のリー環の座標. ただし行列を
<b> diag(a<sub>1</sub>, a<sub>2</sub>)</b>としたときに, a = a<sub>1</sub> - a<sub>2</sub>です。

<li> インスタントン数を大きくしたいときは, Order を変えてください。

<li> <b>x(n)</b>という関数がインスタントン数 nのモジュライの上の<b>μ(point)</b>を表しています。
</ul>

<li>次のパッケージをコピーし, 実行してライブラリを作ってください。
<ul>
<li><a href="weights.OLD.mws">weights.OLD.mws</a>, <a href="weights.ps.gz">ps</a>
<br>
アファイン平面 <b>C<sup>2</sup></b> 上で二つのヤング図式から決まるイデアルのExtのウェイトを計算するプログラム

<li><a href="eulerclass.mws">eulerclass.mws</a>, <a href="eulerclass.ps.gz">ps</a>
<br>
ウェイトからEuler類を計算するプログラム (単にウェイトを掛けているだけです。)

<li><a href="Nekrasov.OLD.mws">Nekrasov.OLD.mws</a>
<br>
<b>ZN(n)</b>という関数が, アファイン平面 <b>C<sup>2</sup></b> 上のインスタントン数<b>n</b>のモジュライ空間の上で１の積分を局所化によって計算する。
<li><a href="blowup.OLD.mws">blowup.OLD.mws</a>
<br>
<b>Zb(n,k)</b>という関数が, アファイン平面 <b>C<sup>2</sup></b> 上のブローアップ上の <b>c<sub>1</sub> = 0</b>, インスタントン数<b>n</b>のモジュライ空間の上で<b>μ(C)<sup>k</sup></b>の積分を局所化によって計算する。
</ul>
</ul>

<hr>
<h2>2003年3月30日に付け加え</h2>

次のパッケージは, <b>t=-s</b>と置くことをやめ, さらにYoung図式の足しあげをそのままで出力し, 整頓を行わないものです.
<ul>
<li><a href="Nekrasov.mws">Nekrasov.mws</a>
<li><a href="blowup.mws">blowup.mws</a>
</ul>
前のものは OLD と名前を変えました. 出力するライブラリは同じなので, どちらのパッケージを実行したかによって, 出力結果が変わります.

このパッケージは, 次のプログラムの中で使われます.

<ul>
<li><a href="blowup_rest.mws">blowup_rest.mws</a>, <a href="blowup_rest.ps.gz">result</a>
<br>
blowupの足しあげをするのに, <b>C<sup>2</sup></b>の場合の足しあげを知っていると仮定して実行するサブルーチン Zi を使い, これを使って blowup formulaの簡単な場合<b>Zb(n,1) = 0</b>, <b>Zb(n,3) = 0</b> から, 逆に<b>C<sup>2</sup></b>の場合の足しあげZN(n)を帰納的に求めるプログラムです. 同様に<b>Zb(n,2) = 0, Zb(n,4) = -2ZN(n-1)</b>や<b>Zb(n,1)=0, Zb(n,2) = 0</b>を使って求めるプログラムもあります.
<li><a href="blowup_rest2.mws">blowup_rest2.mws</a>, <a href="blowup_rest2.ps.gz">result</a>
<li><a href="blowup_rest3.mws">blowup_rest3.mws</a>, <a href="blowup_rest3.ps.gz">result</a>
</ul>

<hr>
<h2>2003年4月1日に付け加え</h2>

<a href="blowup_restNew.mws">blowup_restNew.mws</a>, <a href="blowup_restNew.ps.gz">result</a>
<br>
<b>t=-s</b>としたものを<b>Zb(n,2) = 0</b>を用いてrecursiveに求めるプログラムです. 上のものよりもずっと速い! Ziで t = -s とすると, ZN(n) で t = -2s としたものだけが必要になることに注意して, まずこれを求め, さらに<b>Zb(n,0) = ZN(n)</b>を使ってZN(n)を求めます.

<br>
ただし, うちのIBM ThinkPad600 (Very OLD Note)のMaple4で計算すると, アッという間に終わるのに, smauxのMaple8ではかなり時間がかかる....

<hr>
<h2>2003年4月3日に付け加え</h2>
<a href="blowup_calcNew.mws">blowup_calcNew.mws</a>, <a href="blowup_calcNew.ps.gz">result</a>
<br>
上のアルゴリズムを使って, blowup 公式を求めるプログラム. (n <= 15, d <= 62 まで求めた.) ただし, blowup 公式の部分は吉岡くんのプログラムを流用.

<hr>
<h2>2003年4月4日に付け加え</h2>
<a href="WhitD.mws">WhitD.mws</a>
<br>
Whitham方程式によるSeiberg-Witten potentialの再帰的な計算 (ただし双対座標)
cf. hep-th/9901006

<hr>
<h2>2003年4月5日に付け加え</h2>
<ul>
<li><a href="Whit.mws">Whit.mws</a>, <a href="Whit.ps.gz">result</a>
<br>
Whitham方程式によるSeiberg-Witten potentialの再帰的な計算 cf. hep-th/9805172
(比較用)

<li><a href="Nek_calc.mws">Nek_calc.mws</a>, <a href="Nek_calc.ps.gz">result</a>
<br>
上のblowup_restNew.mwsを使って, prepotential を計算するプログラム.
</ul>

n <= 14 まで答が一致します !

<hr>
<h2>2003年4月8日に付け加え</h2>
<ul>
<li><a href="higher_genus.mws">higher_genus.mws</a>, <a href="higher_genus.ps.gz">result</a>
<br>
sについての展開の係数は, higher genusの数え上げという hep-th/0211216 との比較
</ul>

<hr>
<h2>2003年4月22日に付け加え</h2>
<ul>
<li><a href="torus.mws">torus.mws</a>, <a href="torus.ps.gz">result</a>
<br>
genus 1 part = - log η (計算未完成)
</ul>

<hr>
<h2>2003年9月9日(?)に付け加え</h2>
<ul>
<li><a href="higher_Casimir.mws">higher_Casimir.mws</a>, <a href="higher_Casimir.ps.gz">result</a>
<li><a href="higher_Casimir2.mws">higher_Casimir2.mws</a>, <a href="higher_Casimir2.ps.gz">result</a>
<br>
</ul>

<hr>
<h2>2003年3月27日(?)に作った</h2>
<ul>
<li><a href="Keulerclass0327.mws">Keulerclass0327.mws</a>, <a href="Keulerclass0327.ps.gz">ps</a>
<br>
ウェイトからK-theoryの意味でEuler類を計算するプログラム

<li><a href="KNekrasov0327.mws">KNekrasov0327.mws</a>
<li><a href="Kblowup0327.mws">Kblowup0327.mws</a>, <a href="Kblowup0327.ps.gz">ps</a>
<br>
<li><a href="Kcalc0327.mws">Kcalc0327.mws</a>, <a href="Kcalc0327.ps.gz">result</a>
<li><a href="Kcalc_MAS0327.mws">Kcalc_MAS0327.mws</a>, <a href="Kcalc_MAS0327.ps.gz">result</a>
<li><a href="Kblowup_calc0327.mws">Kblowup_calc0327.mws</a>, <a href="Kblowup_calc0327.ps.gz">result</a>
</ul>

<hr>
<h2>2003年12月2日</h2>

K-theoryのblowup formula
<br>
μ(C)に対応するline bundle から 1 を引いたもの, とその２乗を blowup の上で積分しています. それを下のモジュライ空間の上のtautological bundleのテンソル積の積分であらわす公式です. (具体的にどのような積かを求めています.)
<ul>
<li><a href="weights.mws">new version of weights.mws</a>
<li><a href="Kblowup.mws">new version of Kblowup.mws</a>
<li><a href="KNekrasov.mws">new version of KNekrasov.mws</a>, <a href="KNekrasov.ps.gz">ps</a>
<br>
ZNKF という 1 とは限らない一般のtautological bundleのテンソル積の積分を計算する proc を定義しています.
<li><a href="Kblowup_calc_twopara.mws">Kblowup_calc_twopara.mws</a>, <a href="Kblowup_calc_twopara.ps.gz">result</a>
<br>
blowup coefficients (最後に出てくる Pのこと) を決めるのは手でおこなっています. そのまま P = B<sub>1</sub>とおくと, e<sub>1</sub>e<sub>2</sub>が分子にあるために, 答が合いません.
<li><a href="Kblowup_calcNew.mws">new version of Kblowup_calcNew.mws</a>, <a href="Kblowup_calcNew.ps.gz">result</a>
</ul>

<hr>
<h2>2003年12月3日</h2>

<ul>
<li><a href="Kblowup.mws">new version of Kblowup.mws</a>,
<a href="Kblowup.ps.gz">ps</a>
<li><a href="Keulerclass.mws">new version of Keulerclass.mws</a>
<li><a href="KblowupC1_1203.mws">KblowupC1_1203.mws</a>,
<a href="KblowupC1_1203.ps.gz">result</a>
<br>
c<sub>1</sub> = 1 の場合の blowup formula です.
</ul>

<hr>
<h2>2003年12月6日</h2>
<ul>
<li><a href="Kblowup.mws">new version of Kblowup.mws</a>,
<a href="Kblowup.ps.gz">ps</a>
</ul>

c<sub>1</sub> = 0, c<sub>1</sub> = 1 の blowup formula の計算.
<ul>
<li><a href="KblowupC0.mws">KblowupC0.mws</a>,
<a href="KblowupC0.ps.gz">result</a>
<li><a href="KblowupC1.mws">KblowupC1.mws</a>,
<a href="KblowupC1.ps.gz">result</a>
</ul>

上の blowup formulaを使って, C<sup>2</sup>の分配関数を帰納的に計算する
<ul>
<li><a href="Kblowup_rest.mws">Kblowup_rest.mws</a>,
<a href="Kblowup_rest.ps.gz">result</a>
</ul>

<a href="ACC.m">ACC.m : A[n], C[n], CC[n] の計算結果</a>
<pre>read(cat(HomeLib, `/Blowup/ACC.m`));
</pre>
でプログラムから読み込むと, そのまま使えます.

<ul>
<li><a href="KblowupC1.3.mws">KblowupC1.3.mws</a>, <a href="KblowupC1.3.ps.gz">result</a>
<br>
ZcK(n,3)のblowup formulaを計算.
</ul>

<hr>
<h2>2003年12月10日</h2>
<a href="ACC_twopara.m">ACC.m : A[n], C[n], CC[n] の t<sub>1</sub> = 1/t<sub>2</sub>としない計算結果</a> (n ≦ 4)
<pre>read(cat(HomeLib, `/Blowup/ACC_twopara.m`));
</pre>
でプログラムから読み込むと, そのまま使えます.

<ul>
<li><a href="Kblowup_rest2.mws">Kblowup_rest2.mws</a>, <a href="Kblowup_rest2.ps.gz">result</a>
<br> ZbK(n,-2) = ZN(n) を使って, 再帰的に解く.
<li><a href="Kblowup2.mws">Kblowup2.mws</a>
<br>c<sub>1</sub>=0のときもline bundle L のテンソル積で, (L-1)の積でなくしたもの
</ul>

<hr>
<h2>2003年12月11日</h2>
<ul>
<li><a href="Kblowup_rest3.mws">Kblowup_rest3.mws</a>, <a href="Kblowup_rest3.ps.gz">result</a>
</ul>

<hr>
<address>
<a href="mailto:nakajima@kusm.kyoto-u.ac.jp">nakajima@kusm.kyoto-u.ac.jp</a>
</address>


</body>
</html>
