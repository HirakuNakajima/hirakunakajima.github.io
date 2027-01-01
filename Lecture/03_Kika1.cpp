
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
2003年度前期講義「幾何学I」
</h1>

<div align="right">
#ifdef JAPAN
<a href="../nakajima-j.html">トップページへ戻る</a>
#else
<a href="../index.html">Return back to Nakajima's Home Page</a>
#endif
</div>
<hr>

<h2>目次</h2>
<a href="#開講のお知らせ">開講のお知らせ</a>
<a href="#0409">4月9日</a>
<a href="#0416">4月16日</a>
<a href="#0423">4月23日</a>
<a href="#0430">4月30日</a>
<a href="#0507">5月7日</a>
<a href="#0514">5月14日</a>
<a href="#0521">5月21日</a>
<a href="#0528">5月28日</a>
<a href="#0604">6月4日</a>
<a href="#0611">6月11日</a>
<a href="#0625">6月25日</a>
<a href="#0702">7月2日</a>
<a href="#0709">7月9日</a>
<a href="#試験問題">試験問題</a>
<a href="#合格者発表と講評">合格者発表と講評</a>

<hr>
<a name="開講のお知らせ"></a>
<br>
4月9日開講
<br>
5月7日の演習の時間は<font color="#ff0000">小テスト</font>を行う.
<br>
6月4日の授業は休講, 演習の時間に<font color="#ff0000">小テスト</font>を行う.
<br>
6月18日の授業, 演習は創立記念日のため休講.
<br>
6月25日の授業は休講. 演習の時間は復習の問題をやる.
<br>
7月9日の演習の時間は<font color="#ff0000">小テスト</font>を行う予定.
<br>
7月9日で講義は終わり
<br>
7月23日 10:30〜12:00に<font color="#ff0000">試験</font>の予定

<h2>授業内容</h2>
微分可能多様体について基本的な事項を解説する。昨年度の幾何学IIの授業のつづきであるが, かならずしもこれを受講している必要はない。過去の対応する授業のレジュメは, <a href="00_Kika2.html">http://www.kusm.kyoto-u.ac.jp/~nakajima/Lecture/00_Kika2.html </a>にある。今年度のレジュメもWeb pageで公開する予定である。
<br>
<h2>参考書</h2>
<ul>
<li> 松本幸夫: 多様体の基礎, 東京大学出版会
<li> 森田茂之: 微分形式の幾何学1, 岩波講座 現代数学の基礎
<li> 松島与三: 多様体入門, 裳華房
</ul>

<hr>
<a name="0409"></a><h2>4月9日の午前中にやったこと</h2>
§序. 多様体の例, 作り方

<ul>
<li>空間を商空間で作る. (実)射影空間
<li>空間を貼りあわせで作る. 二次元球面, トーラスから三次元球面, トーラスへ
<li>座標と座標変換
</ul>

<hr>
<h2>4月9日の午後にやったこと</h2>
§1. 多様体の定義

<ul>
<li> 位相多様体の定義
<li> C<sup>∞</sup>級微分可能多様体の定義
<li> 例. R<sup>n</sup>, R<sup>n</sup> の開集合
<li> S<sup>n</sup>, メビウスの帯
<li> 射影空間
</ul>

<hr>
<a name="0416"></a><h2>4月16日にやったこと</h2>
<ul>
<li> 射影空間続き
<li> 先学期にやったR<sup>n</sup>に埋め込まれた多様体
<li> 積多様体
</ul>

§2. 多様体の間のC<sup>∞</sup>級写像
<ul>
<li>多様体上の関数がC<sup>∞</sup>級であることの<font color="#ff0000">定義</font>. 各点 p ∈ Mに対して, その回りの座標系 φ : U → V を取ると, f○φ<sup>-1</sup>がC<sup>∞</sup>級である.
<li>例. 先学期にやったR<sup>n</sup>に埋め込まれた多様体上のC<sup>∞</sup>級関数
<li>例. 射影空間上の関数 f([x<sub>0</sub>,...,x<sub>n</sub>]) = x<sub>0</sub><sup>2</sup>/ x<sub>0</sub><sup>2</sup>+ ... + x<sub>n</sub><sup>2</sup>
</ul>

演習問題 <a href="03_Kika1/kika1.pdf">pdf</a>, <a href="03_Kika1/kika1.ps.gz">gzipped postscript</a>

<hr>
<a name="0423"></a><h2>4月23日にやったこと</h2>
<ul>
<li>多様体M, Nの間の連続写像 F:M → N がC<sup>∞</sup>級であるとは, 各点 p ∈ Mに対して, その回りの座標系 φ : U → V とF(p)の回りの座標系 ψ : U'→ V' で F(U)⊂U’となっているものを取ると, ψ○F○φ<sup>-1</sup>がC<sup>∞</sup>級であるときをいう.
<li>射影空間の間の同次多項式からさだまる写像
<li>多様体の開集合上で定義された写像を拡張する
</ul>

§3. 接ベクトル, 接空間
<ul>
<li>多様体の点pにおける接ベクトルの定義, 
<li>接ベクトルの全体を接空間といい, T<sub>p</sub> M で表わす.
</ul>

演習問題 <a href="03_Kika1/kika2.pdf">pdf</a>, <a href="03_Kika1/kika2.ps.gz">gzipped postscript</a>

<hr>
<a name="0430"></a><h2>4月30日にやったこと</h2>
<ul>
<li>座標 φ : U → V を取ったとき, (∂/∂x<sub>i</sub>)<sub>p</sub> の定義
<li>i = 1,..,n と動かしたとき, これが接空間 T<sub>p</sub>Mの基底をなす.
<li>二つの座標が与えられたとき, 上の基底の変換行列が座標変換のヤコビ行列で与えられる.
<li> f が M 上のC<sup>∞</sup>級関数のとき, df<sub>p</sub> : T<sub>p</sub> M --> R が定まる.
<li> F : M --> N がC<sup>∞</sup>級写像のとき, dF<sub>p</sub> : T<sub>p</sub> M --> T<sub>F(p)</sub> N が定まる. これを F の p における微分という.
<li> dF<sub>p</sub>は座標を取れば, ヤコビ行列に他ならない.
<li> 合成写像の微分法則 d(G F )<sub>p</sub> = d G<sub>F(p)</sub> dF<sub>p</sub>
<li> F : M --> N がはめ込み, 埋め込み, 沈め込み, であることの定義
</ul>

演習問題 <a href="03_Kika1/kika3.pdf">pdf</a>, <a href="03_Kika1/kika3.ps.gz">gzipped postscript</a>

<hr>
<a name="0507"></a><h2>5月7日にやったこと</h2>
<ul>
<li> F : M --> N がはめ込み, 埋め込み, 沈め込み, であることの定義を復習して,
はめ込みと埋め込みの違いについて説明
<li> 多様体の間のC<sup>∞</sup>級写像についての逆関数定理, 陰関数定理,
逆関数定理の系(微分が単射のとき...)
<li> 包含写像 S ⊂ M が埋め込みであるとき, Sは部分多様体であるという.
<li> S ⊂ M が部分多様体であることと, Sの各点の回りのMの座標(x<sub>1</sub>,...,x<sub>n</sub>)で, Sが局所的に x<sub>d+1</sub> = ... = x<sub>n</sub> = 0 と表されるものがあることは同値である. (d = dim S)
</ul>

演習小テスト問題と略解 <a href="03_Kika1/s-exam1.pdf">pdf</a>, <a href="03_Kika1/s-exam1.ps.gz">gzipped postscript</a>

<hr>
<a name="0514"></a><h2>5月14日にやったこと</h2>
§4. ベクトル場
<ul>
<li>ベクトル場の定義. 各点 p∈M にたいして X<sub>p</sub> という接空間 T<sub>p</sub>Mの元が与えられ, 座標ベクトル場を用いて表わしたときに, 係数がC<sup>∞</sup>級という意味で, C<sup>∞</sup>級であるものをベクトル場という.
<li>X, Y : ベクトル場, f : C<sup>∞</sup>級関数のとき, X+Y, fX はやはりベクトル場になる.
<li>ベクトル場による関数の微分 Xf の定義
<li><font color="#ff0000">定理</font>. X : C<sup>∞</sup>(M) --> C<sup>∞</sup>(M) が 線形でライプニッツの法則を満たすとき, それはベクトル場が定めるものである.
<li>ベクトル場のLieブラケット [X,Y]の定義
<li>C<sup>∞</sup>級写像 F: (-ε, ε) × M → M であって, F(0,p) = p を満たすものがあるとき, ∂/∂t F(t,p) |<sub>t=0</sub> = X<sub>p</sub>によって M 上のベクトル場 X が定まる. その例として S<sup>2</sup> のz軸の回りの回転, T<sup>2</sup>の平行移動から決まるベクトル場
</ul>

演習問題 <a href="03_Kika1/kika4.pdf">pdf</a>, <a href="03_Kika1/kika4.ps.gz">gzipped postscript</a>

<hr>
<a name="0521"></a><h2>5月21日にやったこと</h2>

<ul>
<li>ベクトル場 X が与えられたとき, dc/dt = X<sub>c(t)</sub> を満たす曲線をその積分曲線という. 初期値 c(0) = pを与えたとき少なくとも十分に小さいtについては存在する. (常微分方程式の解の存在定理より)
<li>局所1パラメータ変換群 φ<sub>t</sub> を φ<sub>t</sub>(p) = c(t) で定める. ただし c(t) は, c(0)=pとなる積分曲線である.
<li> φ<sub>t</sub>〇φ<sub>s</sub> = φ<sub>t+s</sub>を満たす.
<li>局所1パラメータ変換群を用いると Xf = lim<sub>t→0</sub>1/t×(φ<sub>t</sub><sup>*</sup>f - f)で与えられる.
</ul>

演習問題 <a href="03_Kika1/kika5.pdf">pdf</a>, <a href="03_Kika1/kika5.ps.gz">gzipped postscript</a>

<hr>
<a name="0528"></a><h2>5月28日にやったこと</h2>
<ul>
<li>ベクトル場 X に対応する局所1パラメータ変換群をφ<sub>t</sub>とすると,
[X, Y] = lim<sub>t→0</sub>1/t×(φ<sub>-t</sub><sub>*</sub>Y - Y)で与えられる.
</ul>

§5. Lie群, Lie環の初歩

<ul>
<li> Lie群の定義
<li>例. R<sup>n</sup>, GL(n,R), SL(n,R), GL(n,C), SL(n,C), O(n), U(n)
<li>Xが左不変ベクトル場とは (L<sub>g</sub>)<sub>*</sub>X = Xが成り立つときをいう.
<li>左不変ベクトル場の全体は, R上のベクトル空間をなし, ベクトル場のLie括弧 [ , ] で閉じている. これを G のLie環といい, g(本当はドイツ花文字)であらわす.
<li><font color="#ff0000">定理</font>. Lie環 g は, G の単位元における接空間 T<sub>e</sub>Gと, 写像 X → X<sub>e</sub>によって線形空間として同型になる.
<li> G = GL(n,R) のとき, 左不変ベクトル場のLie括弧 [ , ] は上の同型のもとで行列の交換子 [A, B] = AB - BA と同一視される.
<li> G ⊂ GL(n,R) が部分群であって, さらに部分多様体でもあるとき, リー環 g を単位元における接空間 T<sub>e</sub>Gとみなし, さらに包含写像の微分によって行列の全体の中の線形部分空間と思うことにする. このとき, 左不変ベクトル場のLie括弧 [ , ] は上の同型のもとで行列の交換子 [A, B] = AB - BA と同一視される. 特に,
行列の交換子のもとで, 上の線形部分空間が閉じていることが分かる.
</ul>

演習問題 <a href="03_Kika1/kika6.pdf">pdf</a>, <a href="03_Kika1/kika6.ps.gz">gzipped postscript</a>

<hr>
<a name="0604"></a><h2>6月4日にやったこと</h2>
演習小テスト問題と略解 <a href="03_Kika1/s-exam2.pdf">pdf</a>, <a href="03_Kika1/s-exam2.ps.gz">gzipped postscript</a>

<hr>
<a name="0611"></a><h2>6月11日にやったこと</h2>

<ul>
<li> Lie群 G 上の左不変ベクトル場は完備である.
<li> exp: g → G を exp X = φ<sub>1</sub>(e) で定義する. ただしφ<sub>t</sub>は, X に対応する1パラメータ変換群
<li> exp(t+s)X = exptX exp sX, d/dt|<sub>t=0</sub>exp tX = X をみたす. (1パラメータ部分群)
<li> 逆にこの性質を持てば, 左不変ベクトル場に対応した1パラメータ部分群である.
<li> G = GL(n,R) のとき, exp は行列の指数写像である.
<li> F : H → G が群の準同型で, C<sup>∞</sup>級でもあれば, dF<sub>e</sub>はLie環の間の準同型になる.
<li> F : H → G が群の準同型で, C<sup>∞</sup>級でもあれば, exp(dF<sub>e</sub>(X)) = F(exp X)
<li>第一標準座標系 exp , 第二標準座標系 (x<sub>1</sub>,...,x<sub>n</sub>)→ exp(x<sub>1</sub>X<sub>1</sub>) ... exp(x<sub>n</sub>X<sub>n</sub>)
<li><font color="#ff0000">定理</font>. H ⊂ G が部分群であり, 部分多様体でもあると, G/H に自然な射影 π: G → G/H, 作用 G x G/H → G/H がC<sup>∞</sup>級になるように, C<sup>∞</sup>級多様体の構造を入れることができる.
</ul>

演習問題 <a href="03_Kika1/kika7.pdf">pdf</a>, <a href="03_Kika1/kika7.ps.gz">gzipped postscript</a>

<hr>
<a name="0625"></a><h2>6月25日にやったこと</h2>
演習問題 <a href="03_Kika1/kika8.pdf">pdf</a>, <a href="03_Kika1/kika8.ps.gz">gzipped postscript</a>

<hr>
<a name="0702"></a><h2>7月2日にやったこと</h2>
§6. Frobeniusの定理

<ul>
<li> 各点xで, 接空間T<sub>x</sub>Mのs次元部分空間 D<sub>x</sub>が与えられているものをs次元分布という.
<li> 各点xごとにその近傍で定義されたC<sup>∞</sup>級ベクトル場 X<sub>1</sub>, X<sub>2</sub>,...,X<sub>s</sub>で, その近傍の各点ごとにDの基底になっているものが取れるとき, DはC<sup>∞</sup>級であるという.
<li> ベクトル場 X がDに属するとは, 各点xごとに X<sub>x</sub>∈D<sub>x</sub>となるときをいう.
<li> D が包合的であるとは, X, YがDに属するならば [X,Y]も Dに属するときをいう.
<li> D の積分多様体とは i:N → M という単射なC<sup>∞</sup>級埋め込み写像で, di<sub>x</sub>N(T<sub>x</sub>N) = D<sub>i(x)</sub>が成り立つときをいう.
<li><font color="#ff0000">Frobeniusの定理</font>. D が s 次元の包合的なC<sup>∞</sup>級分布とする. 各点 x に対し, x を通る積分多様体が存在する. さらに x の
まわりの座標系で x<sub>i</sub> = 定数 (i=s+1,..,n) が, どんな定数についても積分多様体であるものが存在する.
</ul>

§7. 1 の分割

<ul>
<li> 位相空間 X がパラコンパクトであるとは, 任意の開被覆 { U<sub>α</sub> }<sub>α∈A </sub> に対して, 局所有限な細分{ V<sub>β</sub> }<sub>β∈B </sub> が取れることをいう.
<li> X がσコンパクト, すなわちコンパクト集合の可算個の和であるとき, パラコンパクトである. (証明は演習)
<li><font color="#ff0000">定理</font>. M はパラコンパクトなC<sup>∞</sup>級多様体であるとき, 任意の開被覆 { U<sub>α</sub> }<sub>α∈A </sub> に対して, C<sup>∞</sup>級関数の属{ f<sub>β</sub> }<sub>β∈B </sub>であって, 次をみたすものが取れる.
<ul>
<li> 0 ≦ f<sub>β</sub> ≦ 1
<li> V<sub>β</sub> = { x∈ M | f<sub>β</sub>(x)≠0 } とおくと, { V<sub>β</sub> }<sub>β∈B </sub> は{ U<sub>α</sub> }<sub>α∈A </sub>の局所有限な細分であって, さらにV<sub>β</sub>の閉包はコンパクトである.
<li> 各点 x について Σ<sub>β∈B </sub> f<sub>β</sub>(x) は 1 に等しい. (和は有限和である.)
</ul>
<li>応用. パラコンパクトな多様体は, リーマン計量を持つ.
</ul>

演習問題 <a href="03_Kika1/kika9.pdf">pdf</a>, <a href="03_Kika1/kika9.ps.gz">gzipped postscript</a>

<hr>
<a name="0709"></a><h2>7月9日にやったこと</h2>
<ul>
<li>1 の分割の存在の証明
</ul>

§8. 微分形式と積分 (introduction)
<ul>
<li> 余接空間 T<sup>*</sup><sub>p</sub>M = T<sub>p</sub>Mの双対空間
<li> 座標を取ると (dx<sub>1</sub>)<sub>p</sub>, ..., (dx<sub>n</sub>)<sub>p</sub>が(∂/∂x<sub>1</sub>)<sub>p</sub>, ..., (∂/∂x<sub>n</sub>)<sub>p</sub>の双対基底として定まる.
<li> 1次微分形式 α とは, 各点 p ごとにT<sup>*</sup><sub>p</sub>M の元 α<sub>p</sub>が与えられているもので, 上の基底の一次結合で書いたときに, その係数が p についてC<sup>∞</sup>級になるもののことである.
<li> 座標変換の公式. dx<sub>i</sub> = Σ<sub>j</sub>( ∂x<sub>i</sub>/∂y<sub>j</sub>) dy<sub>j</sub>
<li> C<sup>∞</sup>級関数 f に対する外微分作用素 df の定義
<li> 1次微分形式 αと１次元多様体 M について ∫<sub>M</sub> α を定義する.
<ul>
<li> 一の分割によって α は座標近傍の外では 0 と仮定してよい.
<li> 座標を入れて α = f(x) dx と表わしたとき ∫<sub>M</sub> α = ∫<sub>a</sub><sup>b</sup> f(x) dx と定義する.
<li> 積分の変数変換の公式と, 微分形式の座標変換の公式(今の場合 dy = (dy/dx) dx) がちょうど同じになっている.
<li> M に`向き'を入れておけば, 座標の取り方にはよらずに well-defined.
</ul>
</ul>

演習第３回小テスト問題と略解 <a href="03_Kika1/s-exam3.pdf">pdf</a>, <a href="03_Kika1/s-exam3.ps.gz">gzipped postscript</a>

<hr>
<a name="試験問題"></a><h2>試験問題</h2>
<a href="03_Kika1/exam.pdf">pdf file</a>, <a href="03_Kika1/exam.ps.gz">gzipped postscript file</a>

<hr>
<a name="合格者発表と講評"></a><h2>合格者発表と講評</h2>
<a href="03_Kika1/goukaku.pdf">pdf file</a>, <a href="03_Kika1/goukaku.ps.gz">gzipped postscript file</a>

<hr> <address> <a
href="mailto:nakajima@kusm.kyoto-u.ac.jp">nakajima@kusm.kyoto-u.ac.jp</a>
</address>
