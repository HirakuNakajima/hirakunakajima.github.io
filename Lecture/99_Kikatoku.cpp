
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
1999年度後期講義「幾何学特論II」
</h1>

<div align="right">
#ifdef JAPAN
<a href="../nakajima-j.html">中島のホームページへ</a>
#else
<a href="../index.html">Return back to Nakajima's Home Page</a>
#endif
</div>
<hr>

<h2>目次</h2>
<a href="#開講のお知らせ">開講のお知らせ</a>
<a href="#1012">10月12日</a>
<a href="#1019">10月19日</a>
<a href="#1026">10月26日</a>
<a href="#1102">11月2日</a>
<a href="#1109">11月9日</a>
<a href="#1116">11月16日</a>
<a href="#1130">11月30日</a>
<a href="#1207">12月7日</a>
<a href="#1221">12月21日</a>
<a href="#0111">1月11日</a>
<a href="#0118">1月18日</a>
<a href="#レポート">レポートについて</a>

<h2>
関連論文
</h2>
<ul>
<li><a href="quiver.dvi.gz">Quiver varieties and finite dimensional representations of quantum affine algebras</a>(dvi file)
<li>
数理研講究録原稿 (日本語解説)<a href="../TeX/jquiver.ps.gz">(ps file)</a>,
<a href="../TeX/jquiver.pdf">(pdf file)</a>
<li>
<a href="../TeX/jsyunki.dvi.gz">箙多様体と量子アファイン環</a>日本数学会春期賞授賞講演予稿(構成の思想的背景を解説したもの)(dvi file)
</ul>

<hr>
<a name="開講のお知らせ"></a><h2>10月12日(火)開講</h2>
<h3>2000年1月18日が最終講の予定</h3>

この講義では, 量子アファイン展開環の有限次元表現を取り扱います. テーマ
は, 表現論と幾何学とのinterplayで, 表現のいろいろな性質が幾何学的に調
べられます.

<br>

必要な予備知識は, 表現論に関してはHumphreysの教科書に載っていること,
幾何学ではホモロジー, 層, 代数幾何学の初歩などです. その他にも, Ｋ群, 
交叉ホモロジー, などを使いますが, 講義中に適宜説明する予定です.

<br>
参考書
<ul>
<li> Chriss - Ginzburg: Representation theory and complex geometry,
Birkh\"auser
</ul>

<hr>
<a name="1012"></a><h2>10月12日にやったこと</h2>
§0. 序
<ul>
<li>この講義でどんなことを話したいかの説明
</ul>
§1. 序 その 2 : sl_2の場合
<ul>
<li> sl_2, U_q(sl_2) (量子展開環), Lsl_2 (sl_2のloop algebra) の有限次元表現の構成
</ul>

<hr>
<a name="1019"></a><h2>10月19日にやったこと</h2>
<ul>
<li> Hopf代数の定義, 説明
<li> U_q(sl_2) のHopf代数の定義
<li> U_q(L sl_2) の定義
<li> U_q(L sl_2) のある表現の構成
</ul>

<hr>
<a name="1026"></a><h2>10月26日にやったこと</h2>
<ul>
<li> 先週作った U_q(L sl_2) の表現を `reduction' して有限次元表現を作る
<li> 先週作った U_q(L sl_2) の表現が highest weight 表現であることの証明
<li> integral form
</ul>
§2. 同変 K 群
<ul>
<li> ただの K -(co)homology 群の定義, 性質
<li> 射影bundleの K 群
</ul>

<hr>
<a name="1102"></a><h2>11月2日にやったこと</h2>
<ul>
<li> 射影bundleの K 群(先週の続き)
<li> flag bundle, Grassmann bundle のK群
<li> vector bundle の K 群のThom同型
<li> regular embedding に関する引き戻し
</ul>

<hr>
<a name="1109"></a><h2>11月9日にやったこと</h2>
<ul>
<li> self-intersection formula : i^* i_* = multplication by ∧_{-1} N^* ただし N はnormal bundle.
<li> 同変(equivariant) K-(co)homology の定義
<li> 同変(equivariant) K-(co)homology の restriction/induction functor
<li> generalized flag varietyの同変K-homology
<li> generalized flag varietyへのトーラス作用の固定点はS_n/S_{d_1}x ... x S_{d_r} である. (S_n は対称群)
<li> トーラス作用の固定点の同変K-homologyと全体の同変K-homologyがlocalizationすると同型である. (localization theorem)
</ul>
<hr>

<a name="1116"></a><h2>11月16日にやったこと</h2>
<ul>
<li> 写像 generalized flag variety --> Grassmann variety が同変K-群に誘導する引き戻し写像と押し出し写像の計算
<li> excess intersection formula
</ul>
<hr>

<a name="1130"></a><h2>11月30日にやったこと</h2>
<ul>
<li> clean intersectionのときのexcess intersection formula (続き)
</ul>

§3. 合成積
<ul>
<li> 合成積の定義
<li> §1の構成の合成積による解釈
</ul>
<hr>

<a name="1207"></a><h2>12月7日にやったこと</h2>
<ul>
<li> 合成積のfunctorial な性質 : localization theorem, Riemann-Roch theorem
<li> §1の構成に上の性質を使って, simple moduleであることを示す.
</ul>
<hr>

<a name="1221"></a><h2>12月21日にやったこと</h2>
<ul>
<li> 今までやったことのまとめと一般のときにどんなことがしたいか.
<li> 先週のsimple moduleであることの証明
</ul>
<hr>

<a name="0111"></a><h2>1月11日にやったこと</h2>
§4. quiver varieties と quantum affine algebras
<ul>
<li> 箙多様体 M(v,w), M_0(v,w) の定義
<li> 箙多様体の積のsubvariety Z(v^1,v^2; w) の定義
<li> K^{G_w x C^*}(Z(v^1,v^2;w)) の上で合成積を考える.
</ul>
<hr>

<a name="0118"></a><h2>1月18日にやったこと</h2>
<ul>
<li> U_q(Lg) から Π' K^{G_w x C^*}(Z(v^1,v^2;w)) x Q(q) への準同型を構成する.
<ul>
<li> 生成元の行先
<li> 関係式のチェックの仕方の概略 (合成積と部分多様体, 主束の関係)
</ul>
<li> 局所化
</ul>
<hr>

<a name="レポート"></a><h2>レポートについて</h2>
授業の単位が欲しいものは, 2月4日(金)までにレポートを提出すること. 内容は, 授業中に説明したとおり. また, 授業の感想も書いてもらえると幸いです.

<hr><address>
<a href="mailto:nakajima@kusm.kyoto-u.ac.jp">nakajima@kusm.kyoto-u.ac.jp</a>
</address>
