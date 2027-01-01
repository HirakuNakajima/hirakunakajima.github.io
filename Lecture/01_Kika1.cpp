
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
2001年度前期講義「幾何学I」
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
<a href="#0413">4月13日</a>
<a href="#0420">4月20日</a>
<a href="#0427">4月27日</a>
<a href="#0511">5月11日</a>
<a href="#0518">5月18日</a>
<a href="#0525">5月25日</a>
<a href="#0601">6月1日</a>
<a href="#0608">6月8日</a>
<a href="#0615">6月15日</a>
<a href="#0622">6月22日</a>
<a href="#0629">6月29日</a>
<a href="#試験問題">試験問題</a>
<a href="#合格者">合格者発表</a>
<a href="#追試試験問題">追試試験問題</a>

<hr>
<a name="開講のお知らせ"></a><h2>4月13日(金)開講予定</h2>
<h3>2001年6月29日(金)が最終講. 単位は試験で認定する.
<br>
<font color="#ff0000">試験は, 9月14日(金)10:40am〜12:00am</font>
ノート教科書持ち込み不可
<br>
<font color="#ff0000">追試験は, 9月28日(金)10:30am〜12:00am</font>
ノート教科書持ち込み不可</h3>

<h2>授業内容</h2>
空間内の曲線, 平面を例とするユークリッド空間に埋め込まれた多様体につい
て, その基本的な概念, 性質を解説する. ユークリッド空間の上の(多変数の)
微積分学が, 曲がった多様体の上に拡張される.

<br>
参考文献
<ul>
<li> スピヴァック (斎藤正彦訳): 多変数解析学, 東京図書
<li> 杉浦光夫: 解析入門 I,II, 東京大学出版会
<li> J.Milnor: Topology from differentiabl viewpoint, The University Press of Virginia
</ul>

<a href="00_Kika1.html">2000年度の幾何学Iのページ</a>
<a href="http://kaea.kdn.ne.jp/database/kaea.cgi?mode=comment&kogi_num=127&list_group=b">.</a>
<hr>

<a name="0413"></a><h2>4月13日にやったこと</h2>
序. 平面曲線

<ul>
<li> 平面曲線の``定義'' : R<sup>2</sup> 上の滑らかな関数 F によって,
{ (x,y) | F(x,y) = 0}と表わされる集合のこと.  ただし, きちんとした定義
ではない. 例えば x<sup>2</sup> + y<sup>2</sup> + 1 = 0 のように空集合
になったりして, ちょっとまずい

<li> 接線の``定義'' : ∂F/∂x(a,b) (x-a) + ∂F/∂y(a,b) (y-b) = 0 で表わされる直線のこと
<li> 特異点の``定義'' : ∂F/∂x(a,b) = ∂F/∂y(a,b) = 0 となるような曲線上の点( a,b)のこと (この定義は, F の取り方に依存する)
<li> 平面曲線のもう一つ別の``定義'': (x,y) : R --> R<sup>2</sup> によって, { (x(t),y(t)) | t ∈ R} と表わされるような集合のこと. パラメータ表示と言う.
<li> 接線の``定義'' : x = dx/dt(a) s + x(a), y = dy/dt(a) s + y(a) でパラメータ表示される直線のこと.
<li> 特異点の``定義'' : dx/dt(a) = dy/dt(a) = 0 となるようなaに対し, (x(a),y(a))のこと (この定義はcの取り方に依存する)
<li> 二つの曲線の``定義''は特異点以外では同じになる. そのためには次の二つの定理が必要.
<ul>
<li> 陰関数定理の特別な場合. F(x,y) = 0 で  ∂F/∂y(a,b) ≠ 0 のとき, (a,b)
の回りで y = f(x) と書ける.
<li> 逆関数定理の特別な場合. x = f(t) という関数で, f'(a) ≠ 0 のとき,
a の回りで t = g(x) と書ける.
</ul>
</ul>
<hr>

<a name="0420"></a><h2>4月20日にやったこと</h2>

先週やり残した陰関数定理の証明を完了した.
<br>
§1. 多変数の微分(復習)

<ul>
<li> 写像 f: R<sup>m</sup> → R<sup>n</sup> が点aで全微分可能であることの定義. ある線形写像 A が存在して, |f(a+h) - f(a) - Ah|/|h| → 0 となること
<li> これは, 写像 f を点 a で線形写像で近似することである.
<li> 偏微分の定義
<li> A を Df(a) と表す.
<li> 合成写像の微分法則. D(g○f)(a) = Dg(f(a)) Df(a) が成り立つ.
</ul>
<hr>

<a name="0427"></a><h2>4月27日にやったこと</h2>
§2. 逆関数定理とその系
<ul>
<li> 言葉の復習: 開集合, 閉集合
<li><font color="#ff0000">逆関数定理</font>
<ul>
<li>UをR<sup>n</sup> の開集合, f:U → R<sup>n</sup> をC<sup>1</sup>級写像で det Df(a) ≠ 0とする. こ
のとき, a を含む開集合 V と f(a) を含む開集合 W であって, fのVへの制限 
f|<sub>V</sub>が V と W の間の全単射となり, 逆写像 (f|<sub>V</sub>)<sup>-1</sup>も C<sup>1</sup> 級になるもの
が存在する. 元々の f が C<sup>∞</sup>級であれば(f|<sub>V</sub>)<sup>-1</sup>もC<sup>∞</sup>級である.
<li>この定理の意味は, 写像の微分が可逆ならば写像自身も局所的には可逆であるということである.
<li>逆関数定理の証明: 縮小写像の原理を用いる.
</ul>
</ul>
<hr>

<a name="0511"></a><h2>5月11日にやったこと</h2>
逆関数定理の二つの系
<ul>
<li><font color="#ff0000">陰関数定理</font>
UをR<sup>n</sup> の開集合, f:U → R<sup>m</sup>をC<sup>1</sup>級写像で 
f(0) = 0, Df(0)が全射であるとする. このとき, 0 を含む開集合 V と 0を含
む開集合 W (共にR<sup>n</sup>内)とC<sup>1</sup>級全単射写像 F: W → V 
で逆もC<sup>1</sup>級のものが存在して, f|<sub>V</sub>○ F
(t<sub>1</sub>,...,t<sub>n</sub>) = (t<sub>1</sub>,...,t<sub>m</sub>)
(最初のmこの成分を取る写像)となる.

<li><font color="#ff0000">単射version</font>
UをR<sup>n</sup> の開集合, f:U → R<sup>m</sup> をC<sup>1</sup>級写像で f(0) = 0, Df(0)が単射である
とする. このとき, 0を含むR<sup>n</sup>の開集合 V, 0 を含むR<sup>m-n</sup>の開集合 V', 0 
を含む R<sup>m</sup> の開集合 W とC<sup>1</sup>級全単射写像 F: W → VxV'で逆もC<sup>1</sup>級のもの
が存在して, F○f|<sub>V</sub>(x<sub>1</sub>,...,x<sub>n</sub>) = (x<sub>1</sub>,...,x<sub>n</sub>,0,..,0) (0がm-n個並ぶ)
となる.
</ul>

<hr>
<a name="0518"></a><h2>5月18日にやったこと</h2>
§3. 多様体(正しくはR<sup>n</sup>の部分多様体)
<ul>
<li>定義: M がm次元C<sup>∞</sup>級多様体であるとは, 次の条件を満たすこと.

<br>各点 a∈ M に対して, a を含む開集合 U と C<sup>∞</sup>級写像 f :
U → R<sup>n-m</sup> で, Df(y) は 全ての x∈U について全射であり, U∩M
= f<sup>-1</sup>(0) となるものが存在する

<li>例: 球面, グラフ

<li> メビウスの帯は多様体であり, 一つの写像 f を用いて,
f<sup>-1</sup>(0)と表わせないものの例である.

<li> 曲線の定義に二通りあったように, 多様体の定義にも別のものがある.
<br>
定理: Mが多様体であることと, 次は同値.

<br> (1) 各点 a∈ M に対して, a を含む開集合 U と R<sup>m</sup> の開集
合 V と C<sup>∞</sup>級写像 g : V → U で, Dg(t) は全ての t∈V につい
て単射であり, U∩M = g(V) となるものが存在する.

<br> (2) 各点 a∈ M に対して, a を含む開集合 U と R<sup>n</sup>の開集
合 V と C<sup>∞</sup>級微分同相写像 F : U → W で, U∩M =
F<sup>-1</sup>(V∩R<sup>m</sup> x {0}) となるものが存在する.
</ul>

<hr>
<a name="0525"></a><h2>5月25日にやったこと</h2>
<ul>

<li>座標, 座標変換について

<li>多様体上の関数 f:M → RがC<sup>∞</sup>級であることの定義

<li>全ての座標 g: V → U∩M について, f○gがC<sup>∞</sup>級であることと上の定義は同値である.

<li>全ての座標を取らなくても各点ごとにある座標 g があって, f○gがC<sup>∞</sup>級であるとしても同値である.

<li>多様体の接空間の定義
<ul>
<li>多様体の定義にある様に f:U → R<sup>n-m</sup> を取ったときに,
T<sub>x</sub> M = Ker Df(x)と定義される.
</ul>
</ul>

<hr>
<a name="0601"></a><h2>6月1日にやったこと</h2>
<ul>
<li>多様体の三通りの定義(5月18日参照)に応じて接空間にも三通りの定義が可能.
<br>
(0) T<sub>x</sub> M = Ker Df(x)

<br>
(1) T<sub>x</sub> M = Im Dg(0)

<br>
(2) T<sub>x</sub> M = { v | DF(x)v の R<sup>n-m</sup>成分が0 }

<br>
これらは全て同じものを与え, さらに f, g, F の取り方には依存しない.

<li> f:M → R を M 上の関数とするとき, 線形写像df<sub>x</sub>:
T<sub>x</sub>M → R が, 定義され, x における微分と呼ばれる.

<li> 定理. fが x で最大値を取るとき, df<sub>x</sub> = 0 となる.

<li> S<sup>n-1</sup>上の関数 x<sub>n</sub>は, 北極と南極でその微分が0となる.

</ul>

§4. 多様体の間のC<sup>∞</sup>級写像

<ul>
<li>写像 f: M → NがC<sup>∞</sup>級であるとは, 包含写像 N → R<sup>n</sup>を合成して, F: M → R<sup>n</sup>を考えたときに, その各成分がM上のC<sup>∞</sup>級関数であるときを言う.

<li> f:L → M, g: M → N がC<sup>∞</sup>級写像であるとき, 合成写像
g○f: L → N もC<sup>∞</sup>級写像である.
</ul>

<hr>
<a name="0608"></a><h2>6月8日にやったこと</h2>

<ul>
<li> C<sup>∞</sup>級写像 f: M → Nは接空間の間の写像 df<sub>x</sub>:T<sub>x</sub>M → T<sub>f(x)</sub>Nを導く.
<li> x∈ Mが fの臨界点であるとは, df<sub>x</sub>:T<sub>x</sub>M → T<sub>f(x)</sub>Nが全射でないときを言う. 臨界点の像を臨界値といい, 臨界点でない点を正常点, 臨界値でない点を正常値という.
<li>定理. y∈Nが正常値のとき, f<sup>-1</sup>(y)は空集合でなければ, (dim M - dim N)次元の多様体である.
<li>上の定理の条件で, さらに dim M = dim Nのとき, yと各 x∈f<sup>-1</sup>(y)の回りに十分小さな開集合 V, U を取れば, f の U∩Mへの制限は V∩Nとの微分同相を与える. (特にfは局所的には全単射である.)
</ul>

<hr>
<a name="0615"></a><h2>6月15日にやったこと</h2>

<ul>
<li>f: M → N は C<sup>∞</sup>級写像で, dim M = dim N であり, M はコンパクトとする. y∈Nが正常値であるとすると,
<ol>
<li> f<sup>-1</sup>(y)は有限個の点からなる.
<li> yを``少し''動かしてもその個数は変わらない.
</ol>
<li>代数学の基本定理 : f(z) = a<sub>n</sub>z<sup>n</sup> + a<sub>n-1</sub>z<sup>n-1</sup> + … + a<sub>0</sub>をn次多項式とする. (a<sub>i</sub>は複素数で, n≧1で, a<sub>n</sub>≠0とする.) このとき f(z) = 0は解を持つ.
<ul>
<li>立体射影 φ: S<sup>2</sup>＼北極 → C = R<sup>2</sup>を用いて, F : S<sup>2</sup>→S<sup>2</sup>をF(北極)=北極, F(p) = φ<sup>-1</sup>(F(φ(p)) (p≠北極のとき)と定める.
<li>主張1. F はC<sup>∞</sup>級である.
<li>主張2. pは北極でないとし, z=φ(p)とする. このときpがFの臨界点である必要十分条件は, f'(z) = 0となることである.
</ul>
</ul>

<hr>
<a name="0622"></a><h2>6月22日にやったこと</h2>
<ul>
<li>代数学の基本定理の証明の続き
<ul>
<li>主張2によりFの臨界値の個数は有限個であり, 特に正常値の集合は連結である.
<li>南極が臨界値であれば証明することはない. 正常値であるとして #F<sup>-1</sup>(南極)を考える. これが 0 であるとして矛盾を言う.
<li>先週証明した結果と正常値の集合が連結であるにより, 任意の正常値に対して
そのFによる逆像の個数は一定であり, よって上の仮定により 0 個である. と言うことは, F の像は全て臨界値であると言うことで, F は定置写像と言うことになる. これは
最初のFの決め方に反する.
</ul>
<li>Sardの定理
<ul>
<li>測度が0の集合の定義
<li>fがC<sup>1</sup>級写像でAが測度0のとき, f(A)も測度0である.
<li>定理. f:M → N C<sup>∞</sup>級写像, dim M = dim N とする. このとき臨界値の集合は測度0である.
</ul>
</ul>

<hr>
<a name="0629"></a><h2>6月29日にやったこと</h2>
<ul>
<li>Sardの定理の証明の続き
</ul>

(二を法とする)写像度について.
<ul>
<li>f, g:M → N C<sup>∞</sup>級写像がホモトピックであるとは, あるC<sup>∞</sup>級写像 F:Mx[0,1] → N で, F|<sub>Mx0</sub> = f, F|<sub>Mx1</sub> = gとなるものが存在するときを言う. このとき f〜gと表わす.
<li>〜は同値関係である.
<li>命題. M, Nは多様体で, dim M = dim N とする. さらにMはコンパクトでとする. f,g:M → N C<sup>∞</sup>級写像がホモトピックであるとし, y∈Nはf,gの正常値であると仮定する. このとき# f<sup>-1</sup>(y)≡# g<sup>-1</sup>(y)(mod 2)が成立する.
<li>f, g:M → N C<sup>∞</sup>級微分同相がアイソトピックであるとは, あるC<sup>∞</sup>級写像 F:Mx[0,1] → N で, F|<sub>Mx0</sub> = f, F|<sub>Mx1</sub> = gとなり, さらにF|<sub>Mxt</sub>が全てのtについて微分同相であるものが存在するときを言う.
<li>補題. N を連結な多様体とし, y,z∈Nとする. このとき恒等写像とアイソトピックな微分同相h:N → Nで, h(y) = zとなるものが存在する.
<li>定理. M, Nは多様体で, dim M = dim N とする. f:M → N C<sup>∞
</sup>級写像とする. さらにMはコンパクトで, Nは連結とす
る. このとき, y,z∈Nが共にfの正常値であるとすると, # f<sup>-1</sup>(y)
≡ #f<sup>-1</sup>(z) (mod 2)が成立する.
</ul>

<hr>
<a name="試験問題"></a><h2>試験問題</h2>

<a href="01_Kika1/kika1.ps.gz">postscript file</a>,
<a href="01_Kika1/kika1.pdf">pdf file</a>

<hr>
<a name="合格者"></a><h2>合格者発表</h2>
<a href="01_Kika1/kika1_ans.ps.gz">postscript file</a>,
<a href="01_Kika1/kika1_ans.pdf">pdf file</a>

<hr> <font color="#ff0000">授業の訂正</font> 5月18日の講義で述べた多様
体の定義と同値な条件の(1)において, `gはVとU∩Mの間の同相写像'という条
件を付け加える. この条件を付け加えないと, 例えば自己交叉がある場合が除
外できなくなる. 授業では, 位相に関する部分をサボっていたので, この条件を
はっきりと説明するのを忘れてしまった...

<hr>
<a name="追試試験問題"></a><h2>追試</h2>
試験問題<a href="01_Kika1/tuisi.pdf">(pdf file)</a>
<a href="01_Kika1/tuisi.ps.gz">(postscript file)</a>
<br>
解答例
<a href="01_Kika1/tuisi_ans.pdf">(pdf file)</a>
<a href="01_Kika1/tuisi_ans.ps.gz">(postscript file)</a>
<hr> <address> <a
href="mailto:nakajima@kusm.kyoto-u.ac.jp">nakajima@kusm.kyoto-u.ac.jp</a>
</address>
