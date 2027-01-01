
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
2001年度前期講義「幾何学特論 I」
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
<a href="#0417">4月17日</a>
<a href="#0501">5月1日</a>
<a href="#0508">5月8日</a>
<a href="#0515">5月15日</a>
<a href="#0522">5月22日</a>
<a href="#0529">5月29日</a>
<a href="#0605">6月5日</a>
<a href="#0612">6月12日</a>
<a href="#0619">6月19日</a>
<a href="#0703">7月3日</a>
<a href="#0717">7月17日</a>
<a href="#レポートについて">レポートについて</a>

<hr>
<a name="開講のお知らせ"></a><h2>4月17日(火)開講</h2>

<h2>授業内容</h2>

この講義ではhyperKaehler多様体を取り扱います. これは, 複素数に対する
Kaehler多様体の四元数版に当たります. Kaehler多様体と異なり, 非自明な例
を構成することは, それほど簡単ではありませんが, 商構成法と呼ばれる方法で
多くの例が作られることが知られています. この講義では, 商構成法で作られる
hyperKaehler多様体について考察します.

予備知識としては, Riemann幾何の基礎, Riemann計量の定義とLevi-Civita接
続の存在を仮定します. また, 講義の後半で, hyperKaehler多様体のホモロジー
を計算しますので, ホモロジーの定義と基本的な性質を知っていることを仮定
します. それ以外は仮定しない予定です.
<hr>
<a name="0417"></a><h2>4月17日にやったこと</h2>

<ul>
<li>概複素多様体の定義
<li>Nijenhuisテンソルの定義
<li>Newlander-Nirenbergの定理(証明は略)
<li>Kaehler多様体の定義
<li>Kaheler多様体のRicci曲率
</ul>

<hr>
<a name="0501"></a><h2>5月1日にやったこと</h2>
<ul>
<li>Kaehler potentialの定義
</ul>

<ul>
<li>hypercomplex多様体の定義
<ul>
<li> I<sup>2</sup> = J<sup>2</sup> = K<sup>2</sup> = IJK = -1
<li> I, J, K はそれぞれ可積分
</ul>
<li>小畠の定理: hypercomplex多様体に
はtorsion freeで▽I = ▽J = ▽K = 0を満たすアファイン接続がただ一つ存
在する.
<li>hyperKaehler多様体の定義
<ul>
<li> I<sup>2</sup> = J<sup>2</sup> = K<sup>2</sup> = IJK = -1
<li> 計量 g は, I, J, K それぞれについてhermitian
<li> g のLevi-Civita接続を▽とするとき, ▽I = ▽J = ▽K = 0
</ul>
<li> hyperKaehler多様体のRicci曲率は0である.
<li> hyperKaehelr多様体は正則シンプレクティック形式を持つ
<li> 上のhyperKaehler多様体の定義において, 第三番目の条件の代わりに
dω<sub>I</sub> = dω<sub>J</sub> = dω<sub>K</sub> = 0としても同値である.
</ul>
</ul>
<a href="01_Kikatoku/01-02.ps">講義の補足ノート</a>(ps file)

<hr>
<a name="0508"></a><h2>5月8日にやったこと</h2>
<ul>
<li>Lie群とLie環
<li>Lie群の多様体への作用
<li>slice定理
</ul>
<a href="01_Kikatoku/03-06.ps">講義の補足ノート</a>(ps file)

<ul>
<li>symplectic多様体へのLie群の作用に関する運動量写像 μ:M → g<sup>*</sup>
<li>symplectic quotient M<sub>red</sub> = μ<sup>-1</sup>(ζ)/G
<li>Kaehler多様体の場合: 元々のMがKaehler多様体の場合には, M<sub>red</sub>もKaehler多様体となる.
</ul>

<hr>
<a name="0515"></a><h2>5月15日にやったこと</h2>
<ul>
<li>Kaehler quotientの例として複素射影空間
<li>hyperKaehler moment mapの定義
<li>M=H, G=Sp(1)のときの計算
<li>M=C<sup>2</sup>, G=U(1)のときの計算
<li>μ<sub>C</sub> = μ<sub>J</sub> + iμ<sub>K</sub>が複素構造 I に関して正則写像となる
</ul>

<a href="01_Kikatoku/7-10.ps">講義の補足ノート</a>(ps file)

<hr>
<a name="0522"></a><h2>5月22日にやったこと</h2>
ゲージ理論とモーメント写像
<ul>
<li>Σを向き付けられた2次元コンパクト多様体とし, Eをその上のベクトル束とする.
このとき, E 上の接続の全体をAとし, ゲージ群をGとする. Aにはシンプレクティック構造が定義され, G はそれを保つようにAに作用する. このとき, 接続の曲率を与える写像は, モーメント写像となる.
<li>さらにΣにRiemann計量を導入し, Eにはファイバー計量を導入する. 
接続としてはそれを保つもの, ゲージ群もそれを保つバンドル自己同型の全体とする.
このとき, Aに自然にL<sup>2</sup>内積と概複素構造が入り, 上のシンプレクティック構造は対応するKaehler形式となる.
<li>H = R<sup>4</sup>にhyperKaehler構造を入れておく. Eをファイバー計量を持ったベクトル束とし, 上と同様にAをそれを保つ接続の全体, Gをそれを保つバンドル自己同型の全体とする. このとき, ▽に対してR<sup>▽</sup>∧ω<sub>I</sub>, R<sup>▽</sup>∧ω<sub>J</sub>, R<sup>▽</sup>∧ω<sub>K</sub>を対応させる写像はhyperKaehler moment mapとなる.
</ul>

<hr>
<a name="0529"></a><h2>5月29日にやったこと</h2>
<ul>
<li>hyper-Kaehler商 μ<sup>-1</sup>(0)/G が再びhyper-Kaehler多様体になることの証明
<li>holomorphic symplectic 商μ<sub>c</sub><sup>-1</sup>(0)/G<sup>c</sup>との関連
<ul>
<li>スライス定理は割る群がコンパクトでないときには成立しないので, μ<sub>c</sub><sup>-1</sup>(0)/G<sup>c</sup> が多様体になるかどうかは分からない. 商位相もハウスドルフになるとは限らない.
<li>集合の間に写像 μ<sup>-1</sup>(0)/G → μ<sub>c</sub><sup>-1</sup>(0)/G<sup>c</sup>が存在する.
<li>例. M = H<sup>2</sup>, G = U(1), G<sup>c</sup> = C<sup>*</sup>のときに両者を具体的に記述.
</ul>
</ul>

<hr>
<a name="0605"></a><h2>6月5日にやったこと</h2>
<ul>
<ul>
<li>先週の例で, μ<sup>-1</sup>(ζ)/Gは, ζ<sub>C</sub> = 0, ζ<sub>R</sub> ≠0のとき射影直線の余接束 T<sup>*</sup>CP<sup>1</sup>となる.
</ul>
</ul>
<ul>
<li> V をエルーミート計量を持つ複素ベクトル空間, GをU(V)のLie部分群, G<sup>C</sup>をその複素化とする. モーメント写像 μ:V → g<sup>*</sup> は, <μ(x),ξ> = 1/2 Re(iξx, x) で与えられる. このとき p<sub>x</sub>(g) = 1/4 |gx|<sup>2</sup>というG<sup>C</sup>上の関数を考える.
<li>定理
<ol>
<li>  p<sub>x</sub> は G＼G<sup>C</sup>／G<sub>x</sub><sup>C</sup>上の関数に落ちる.
<li> g が p<sub>x</sub>の臨界点 ⇔ μ(gx) = 0
<li> p<sub>x</sub>は G＼G<sup>C</sup> 上の凸関数
<li> p<sub>x</sub>の臨界点は最小値を取る点
<li> p<sub>x</sub>が最小値を取るならば, それはただ一つのコセットG＼g／G<sub>x</sub><sup>C</sup>で取る.
<li> p<sub>x</sub>が最小値を取るための必要十分条件は, G<sup>C</sup>xが閉軌道であること
</ol>
<li>系(Kempf-Ness) μ<sup>-1</sup>(0)/G = { 閉なG<sup>C</sup>軌道の全体 }
</ul>
<a href="01_Kikatoku/11.ps">講義の補足ノート</a>(ps file)

<hr>
<a name="0612"></a><h2>6月12日にやったこと</h2>
<ul>
<li>幾何学的不変式論の簡単な紹介
<ul>
<li>集合論的な商空間 V/G<sup>C</sup> の代わりに, 商空間の上の関数(多項式)が何かを考える. それは, V上のG<sup>C</sup>不変な関数(多項式)と考えるのが自然である.
そこで, A(V)をV上の多項式全体の成す環, A(V)<sup>G<sup>C</sup></sup>をそのG<sup>C</sup>不変な部分環とする. 永田の定理によりA(V)<sup>G<sup>C</sup></sup>は有限生成であることが知られている.
V//G<sup>C</sup> = Spec A(V)<sup>G<sup>C</sup></sup>と定義する. アファイン代数多様体(一般には特異点を持つ)になる.
<li>次のことが知られている. 包含写像 A(V)<sup>G<sup>C</sup></sup> ⊂ A(V)は全射正則写像 V → V//G<sup>C</sup>を導く. 同値関係〜を x〜y ⇔ G<sup>C</sup>xの閉包とG<sup>C</sup>の閉包が交わる, として定義したときに V//G<sup>C</sup>は集合としてはV/〜に他ならない. また, V//G<sup>C</sup>は閉なG<sup>C</sup>軌道の全体にもなる.
<li>証明の途中で用いられるのは次の定理: W<sub>1</sub>, W<sub>2</sub>をG<sup>C</sup>不変なZariski閉集合とするとき, W<sub>1</sub>∩ W<sub>2</sub> = φである必要十分条件は, G<sup>C</sup>不変な多項式 f で W<sub>1</sub>上で 1, W<sub>2</sub>上で0となるものがあることである.
</ul>
<li>μ<sup>-1</sup>(ζ)/Gの場合への拡張. ただし, ある群準同型χ:G → U(1) があって, ζ=idχ : Lie G → R となっている場合を考える.
<ul>
<li> V x C に G<sup>C</sup>の作用を g(x,z) = (gx, χ(g)<sup>-1</sup>z)によって定義する.
<li> z≠0とし, p<sub>(x,z)</sub>:G<sup>C</sup> → R を p<sub>(x,z)</sub> = 1/4 ||gx||<sup>2</sup> + log |χ(g)<sup>-1</sup>z|で定義する.
<li>定理
<ol>
<li>  p<sub>(x,z)</sub> は G＼G<sup>C</sup>／G<sub>(x,z)</sub><sup>C</sup>上の関数に落ちる.
<li> g が p<sub>(x,z)</sub>の臨界点 ⇔ μ(gx) = ζ
<li> p<sub>x</sub>は G＼G<sup>C</sup> 上の凸関数
<li> p<sub>x</sub>の臨界点は最小値を取る点
<li> p<sub>x</sub>が最小値を取るならば, それはただ一つのコセットG＼g／G<sub>(x,z)</sub><sup>C</sup>で取る.
<li> p<sub>(x,z)</sub>が最小値を取るための必要十分条件は, G<sup>C</sup>(x,z)が閉軌道であること
</ol>
<li>系.μ<sup>-1</sup>(ζ)/G = { 閉なG<sup>C</sup>(x,z)の全体 } (ただし z は固定する)
</ul>
<li>Hilbert-Mumfordの判定法: x∈Vとし, YをG<sup>C</sup>xに含まれるG<sup>C</sup>不変な閉集合とする. このとき群準同型 λ:G<sup>C</sup>→C<sup>*</sup>と点y∈Yであって lim<sub>t→0</sub> λ(t)x = yとなるものが存在する.
</ul>
<a href="01_Kikatoku/12-13.ps">講義の補足ノート</a>(ps file)

<hr>
<a name="0619"></a><h2>6月19日にやったこと</h2>

<font color=#ff0000">
授業の訂正
</font>:
 M = Hom(V,W), G=U(V), G<sup>C</sup> = GL(V)とし,
χ: U(V) → U(1)をχ(g)=det gで定義したとき
μ<sup>-1</sup>(idχ)/G = { f : fはsurjective } / G<sup>C</sup>
としたのは間違い. 正しくは, μ<sup>-1</sup>(idχ) = φ

<ul>
<li>例. V, W はHermite内積を持った複素ベクトル空間, 
M = Hom(W,V) x Hom(V,W), G = U(V), G<sup>C</sup> = GL(V)
<ul>
<li>作用は, g(a,b) = (ga, bg<sup>-1</sup>)
<li>I(a,b) = (ia, ib), J(a,b) = (-b<sup>*</sup>,a<sup>*</sup>)
(ただし<sup>*</sup>はhermitian adjoint)
<li>hyper-Kaehlerモーメント写像は, 
μ<sub>I</sub>(a,b) = -i/2 (aa<sup>*</sup> - b<sup>*</sup>b),
μ<sub>C</sub>(a,b) = ab で与えられる.
<li>χ: G → U(1)を χ(g) = det gで定める.
<li>定理. (a,b)∈μ<sub>C</sub><sup>-1</sup>(ζ<sub>C</sub>)とする. このとき
<ol>
<li>G<sup>C</sup>(a,b)∩μ<sub>I</sub><sup>-1</sup>(idχ)≠φである必要十分条件は, aがsurjectiveであることである.
<li>G<sup>C</sup>(a,b)∩μ<sub>I</sub><sup>-1</sup>(-idχ)≠φである必要十分条件は, bがinjectiveであることである.
<li>ζ<sub>C</sub>≠0のときは, 上の二つの条件は自動的に成立する.
</ol>
<li>定理. hyper-Kaehler商 μ<sup>-1</sup>(ζ)/Gの複素多様体としての構造は次の様になる. (ただし, ζ<sub>I</sub>は, 0か±idχとする.)
<ol>
<li>ζ<sub>C</sub>≠0のとき. μ<sup>-1</sup>(ζ)/Gの複素多様体としての構造はζ<sub>I</sub>にはよらず, 全て対角行列 diag[0,..,0, ζ<sub>C</sub>,...,ζ<sub>C</sub>]と共役な行列の全体, と同型になる. (0がdim V個, ζ<sub>C</sub>がdim W - dim V個)
<li>ζ<sub>C</sub> = 0, ζ<sub>I</sub> = 0のとき.
μ<sup>-1</sup>(ζ)/G = { A ∈ End(W) | A<sup>2</sup> = 0, rank A ≦ dim V }
<li>ζ<sub>C</sub> = 0, ζ<sub>I</sub> = ±idχのとき.
μ<sup>-1</sup>(ζ)/G = T<sup>*</sup>Grassmann
</ol>
</ul>
<li>例. V, W はHermite内積を持った複素ベクトル空間, 
M = Hom(V,V) x Hom(V,V) x Hom(W,V) x Hom(V,W), G = U(V), G<sup>C</sup> = GL(V)
<ul>
<li>作用は, g(B<sub>1</sub>,B<sub>2</sub>,a,b) = (gB<sub>1</sub>g<sup>-1</sup>,gB<sub>2</sub>g<sup>-1</sup>, ga, bg<sup>-1</sup>)
<li>I(B<sub>1</sub>,B<sub>2</sub>,a,b) = (iB<sub>1</sub>,iB<sub>2</sub>,ia, ib), J(B<sub>1</sub>,B<sub>2</sub>, a,b) = (-B<sub>2</sub><sup>*</sup>,B<sub>1</sub><sup>*</sup>, -b<sup>*</sup>,a<sup>*</sup>)
<li>hyper-Kaehlerモーメント写像は, 
μ<sub>I</sub>(B<sub>1</sub>,B<sub>2</sub>,a,b) = -i/2 ([B<sub>1</sub>,B<sub>1</sub><sup>*</sup>] + [B<sub>2</sub>,B<sub>2</sub><sup>*</sup>] + aa<sup>*</sup> - b<sup>*</sup>b),
μ<sub>C</sub>(B<sub>1</sub>,B<sub>2</sub>,a,b) = [B<sub>1</sub>,B<sub>2</sub>]+ab で与えられる.
<li>定理(Atiyah-Hitchin-Drinfeld-Manin). hyper-Kaehler商 μ<sup>-1</sup>(0)/G 
の自由な軌道からなる開集合(μ<sup>-1</sup>(0)/G)<sup>〇</sup>は, 
R<sup>4</sup>上の反自己双対接続の(枠付き)モジュライ空間とhyper-Kaehler多様体として同型である.
<li>定理(中島) ζ<sub>C</sub> = 0, ζ<sub>I</sub> = idχのとき, hyper-Kaehler商 μ<sup>-1</sup>(0)/Gは, C<sup>2</sup>上のtorsion-free coherent sheavesの(枠付き)モジュライ空間と複素多様体として同型である.
</ul>
</ul>

<hr>
<a name="0703"></a><h2>7月3日にやったこと</h2>

<ul>
<li>C<sup>2</sup>上のn個の点のなすHilbert概型とは, 多項式環 
C[z<sub>1</sub>, z<sub>2</sub>]のイデアルIで, C[z<sub>1</sub>,
z<sub>2</sub>]/Iがベクトル空間としてn次元になるものの全体のことを言う. 
例えば, C<sup>2</sup>からn個の相異なる点を取り, I としてその点で消える
関数の全体を取れば, Hilbert概型の点を定める.

<li>また, C<sup>2</sup>のある点と, その点での接空間の一次元線形部分空
間が与えられたとき, I としてその点で消え, さらに微分がその部分空間の方
向に消えるような関数の全体と定める. これはC<sup>2</sup>上の2個の
Hilbert概型の点である.

<li>先週の例において, dim W = 1, dim V = n とすると, ζ<sub>C</sub> =
0, ζ<sub>I</sub> = idχのとき, hyper-Kaehler商 μ<sup>-1</sup>(0)/Gは,
C<sup>2</sup>上のn個の点のなすHilbert概型と複素多様体として同型である.

<li>写像は, 次のように与えられる. イデアル I に対して C[z<sub>1</sub>,z<sub>2</sub>]/Iをベクトル空間と考え, 与えられたベクトル空間Vとの間の同型を固定する. W = Cとおく. 
C[z<sub>1</sub>,z<sub>2</sub>]/I においてz<sub>1</sub>, z<sub>2</sub>を掛ける写像を同型でVに写したものをB<sub>1</sub>, B<sub>2</sub>と定める. Wの1に対し, 多項式の1を対応させる写像を同型でVに写したものをiとする. j=0 とおく.
</ul>

<hr>
<a name="0717"></a><h2>7月17日にやったこと</h2>
コンパクトシンプレクティック多様体MにS<sup>1</sup>が作用し, モーメント写像 μ: M → R が与えれらたとする. μをモース関数としてモース理論でMのBetti数を求めることを考える.
<ul>
<li>S<sup>1</sup>作用の固定点がμの臨界点である. S<sup>1</sup>作用の固定点が孤立していると仮定する.

<li>このとき, μのHessianを計算すると, μがモース関数であることが分かる. さらに, モース指数, すなわちHessianの負の固有値の数を勘定すると, 偶数であることが分かる.

<li>モース理論の標準的な議論においてモース指数がかならず偶数であることに注意すると,
<br>
Σ<sub>k</sub> dim H<sup>k</sup>(M,R) t<sup>k</sup>
= Σ<sub>x</sub> t<sup> index<sup>-</sup>x</sup>
<br>
が分かる. ただし右辺はS<sup>1</sup>作用の固定点xに関する和で, index<sup>-</sup>xは, xにおけるμのモース指数である.

<li>M = G(r,n) = C<sup>n</sup>のr次元部分空間の全体のグラスマン多様体とし,
T<sup>n</sup>の標準的なC<sup>n</sup>への作用の誘導するMへの作用を考える.
<ul>
<li>固定点は, C<sup>n</sup>の標準的な基底(全部でn個ある)からr個選び, それを基底として持つベクトル空間である. よって, 全部で<sub>n</sub>C<sub>r</sub>の固定点がある.
<li>λ:S<sup>1</sup>→T<sup>n</sup>を適当に取ると, S<sup>1</sup>作用の固定点はT<sup>n</sup>の固定点と一致し, 特に有限個の点となる. 上の議論を適用すると,
指数が容易に計算でき, グラスマン多様体のBetti数が計算できる.
</ul>

<li>M = (C<sup>2</sup>)<sup>[n]</sup>を
C<sup>2</sup>上のn個の点のなすHilbert概型とする. C<sup>2</sup>への自然なT<sup>2</sup>の作用が誘導するHilbert概型への作用を考える.
<ul>
<li>C<sup>2</sup>の座標をx,yとしたとき, 固定点は x, y の単項式で生成されるイデアルである. 単項式 x<sup>i</sup>y<sup>j</sup>が(i,j)座標になるようにx,y平面(の第一象限に単項式を並べ, イデアルに入らない単項式を箱で囲むことにする. すると
Young図式が得られる. 箱の数は n 個である.
<li>上のグラスマンのときと同様にλ:S<sup>1</sup>→T<sup>n</sup>を適当に取ると, S<sup>1</sup>作用の固定点はT<sup>2</sup>の固定点と一致し, 特に有限個の点となる.
<li>Mはコンパクトでないので注意が必要だが, 基本的に上の議論を適用することが出来て,
<br>Σ<sub>k</sub> dim H<sup>k</sup>(M,R) t<sup>k</sup>
= Σ<sub>Y</sub> t<sup> 2(n-l(Y))</sup>
<br>
が分かる. ただし右辺は, 箱の数がn個のYoung図式Yを全て走り, l(Y)はYの列の数である.
</ul>
</ul>

<hr>
<a name="レポートについて"></a>
<h3><font color="#ff0000">レポートについて</font></h3>

単位が欲しいものは, 授業中に出した演習問題から一題以上を解いて数学事務室に提出すること. 締め切りは9/21(金)まで.

<hr> <address> <a
href="mailto:nakajima@kusm.kyoto-u.ac.jp">nakajima@kusm.kyoto-u.ac.jp</a>
</address>


