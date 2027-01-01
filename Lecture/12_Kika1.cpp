
<head>
 <meta http-equiv="Content-Type" content="text/html; charset=UTF-8">
 <title>2012年度前期講義「幾何学I」</title>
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
2012年度前期講義「幾何学I」
</h1>

<div align="right">
#ifdef JAPAN
<a href="../nakajima-j.html">トップページへ戻る</a>
#else
<a href="../nakajima.html">Return back to Nakajima's Home Page</a>
#endif
</div>
<hr>

<h2>目次</h2>
<a href="#開講のお知らせ">開講のお知らせ</a>
<a href="#0411">4月11日</a>
<a href="#0418">4月18日</a>
<a href="#0502">5月2日</a>
<a href="#0509">5月9日</a>
<a href="#0516">5月16日</a>
<a href="#0523">5月23日</a>
<a href="#0530">5月30日</a>
<a href="#0606">6月6日</a>
<a href="#0613">6月13日</a>
<a href="#0620">6月20日</a>
<a href="#0627">6月27日</a>
<a href="#0704">7月4日</a>
<a href="#0711">7月11日</a>
<a href="#0718">7月18日</a>
<a href="#試験問題">試験問題</a>

<hr>
<a name="開講のお知らせ"></a>
<br>

4月11日開講<br>
4月25日は休講<br>
5月16日は午前、午後ともに小テスト<br>
7月11日は、月曜日授業のため、なし<br>
7月25日 10:30 〜 14:30 が試験 （弁当持ち込み可, 教科書、ノート、プリント類は持ち込み不可）

<h2>授業の概要・目的</h2>

多様体について基本的な事項を説明する． 
多様体は高次元の図形の概念として 
もっとも確立しているものである． 
多様体の概念は，大学３年以後での幾何学の一番の基礎であるだけではなく， 
現代数学の多くが多様体上で行われるという意味で， 
現代数学全体の基礎でもある．

<h2>授業計画と内容</h2>
<ul>
<li>多様体の定義 
<li>多様体の接空間の定義 
<li>多様体の間の写像の微分可能性や微分の定義 
<li>写像の臨界値、正常値 
<li>ベクトル場 
<li>積分曲線 
<li>微分形式 
<li>微分形式の積分 
<li>ストークスの定理
</ul>

<h2>履修要件</h2>

多変数関数の微積分学、
線形代数学 
は既知とする． 
位相空間論（集合と位相）、ユークリッド空間に埋め込まれた多様体（幾何学入門） 
についても知識がある事が望ましい．

<h2>成績評価の方法・基準</h2>
学期末試験と、講義中に行う小テストの結果により評価する。 

<h2>参考書</h2>
<ul>
<li> 坪井俊 『幾何学I 多様体入門』東京大学出版会
<li> 坪井俊 『幾何学III 微分形式』 東京大学出版会
以下, [坪井I], [坪井III] で引用する.
</ul>

過去の対応する授業
のレジュメは, <a href="http://www.kurims.kyoto-u.ac.jp/~nakajima/Lecture/07_Kika1.html">http://www.kurims.kyoto-u.ac.jp/~nakajima/Lecture/07_Kika1.html</a>,
<a href="http://www.kurims.kyoto-u.ac.jp/~nakajima/Lecture/03_Kika1.html">http://www.kurims.kyoto-u.ac.jp/~nakajima/Lecture/03_Kika1.html</a>,
<a href="00_Kika2.html">http://www.kurims.kyoto-u.ac.jp/~nakajima/Lecture/00_Kika2.html </a>
にある。今年度のレジュメもWeb pageで公開する予定である。<br>

<hr>
<a name="0411"></a><h2>4月11日の午前中にやったこと</h2>
§序. ユークリッド空間に埋め込まれた多様体と抽象的な多様体

<ul>
<li>空間を貼りあわせで作る. 二次元球面, トーラスから三次元球面, トーラスへ
<li>$\C^2$の中の二次元多様体 $y^2 = (x-\alpha)(x-\beta)(x-\gamma)$
<li>空間を商空間で作る. (実)射影空間
<li>座標と座標変換
</ul>

§1. 多様体の定義 [坪井I§3.1]

<ul>
<li> 微分可能多様体の定義
</ul>

<hr>
<h2>4月11日の午後にやったこと</h2>
多様体の例. 
<ul>
<li> $S^n$
<li> メビウスの帯
<li> 実射影空間 [坪井I 例題3.3.6]
</ul>

<p>
小テストと略解<a href="12_Kika1/s-exam.pdf" target="_blank">pdf</a>
<br>
演習問題 <a href="12_Kika1/kika1.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans1.pdf" target="_blank">pdf</a>

<hr>
<a name="0418"></a><h2>4月18日にやったこと</h2>
多様体の例の続き

<ul>
<li>積多様体
<li>開部分多様体
</ul>

§2. $C^\infty$級関数, $C^\infty$級写像 [坪井I§3.4]
<ul>
<li>多様体上の関数 $f\colon M\to \R$ が $C^\infty$級であることの<font color="#ff0000">定義</font>. 任意の座標系 $\varphi\colon U\to \varphi(U)$ を取ると, $f\circ \varphi^{-1}$が $C^\infty$である.
<li>多様体 $M$, $N$の間の連続写像 $f\colon M\to N$ が $C^\infty$級であるとは, 
各点 $p\in M$に対して, その回りの座標系 $\varphi\colon U\to U'$ と $f(p)$の回りの座標系 $\psi\colon V\to V'$ で, $f(U)\subset V$となっているものが取れて, $\psi\circ f\circ \varphi^{-1}$が $C^\infty$級であるときをいう.
<li>二つの$C^\infty$級写像の合成は, $C^\infty$級写像である.
<li>$1$次元射影空間の間の写像
</ul>

<p>
演習問題 <a href="12_Kika1/kika2.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans2.pdf" target="_blank">pdf</a>

<hr>
<a name="0502"></a><h2>5月2日にやったこと</h2>

§3. 接空間
<ul>
<li>$p$を含む開集合 $U$上で定義された関数 $f$を、$p$を含む開集合 $V$ 上では $f$ のままになるように、$M$ 全体へ拡張すること。
<li>多様体 $M$ の点$p$における接ベクトルの定義,
<li>接ベクトルの全体を接空間といい, $T_p M$ で表わす.
<li>座標 $\varphi\colon U\to \varphi(U)$を取ったとき, $\left(\frac{\partial}{\partial x_i}\right)_p$の定義
<li>$i = 1,..,n$ と動かしたとき, これが接空間 $T_p M$の基底をなす.
<li>二つの座標が与えられたとき, 上の基底の変換行列が座標変換のヤコビ行列で与えられる.
<li> $f$ が $M$ 上の$C^\infty$級関数のとき, $df_p\colon T_p M\to \R$が定まる.
<li> $F\colon M\to N$が$C^\infty$級写像のとき, $dF_p\colon T_p M\to T_{F(p)}N$
が定まる. これを $F$ の $p$ における微分という.
<li> $dF_p$は座標を取れば, ヤコビ行列に他ならない.
</ul>

<p>
演習問題 <a href="12_Kika1/kika3.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans3.pdf" target="_blank">pdf</a>


<hr>
<a name="0509"></a><h2>5月9日にやったこと</h2>

<ul>
<li> 合成写像の微分法則 $d(G\circ F)_p = d G_{F(p)} dF_p$
<li> $F \colon M \to N$がはめ込み, 埋め込み, 沈め込み, であることの定義
<li> はめ込みと埋め込みの違いについて説明
<li> $M$を$m$次元$C^\infty$級微分可能多様体とする.
$S\subset M$ が$d$次元部分多様体であるとは, $S$の各点 $p$ に対して, $p$のまわりの座標系
 $\varphi\colon U\to \varphi(U)$ であって、$\varphi(x) = (x_1,\dots,x_m)$と書いたときに、
$S \cap U = \{ x_{d+1} = \dots = x_m = 0 \}$ となるものが
取れる.

<li>命題. $S$が部分多様体であることと、次は同値
<ul>
<li> $S$の各点 $p$ に対して, その近傍 $U$ と, $U$ 上で定義された $C^\infty$ 級写像 $F\colon U\to \R^{m-d}$であって, $dF_p$ は全射、$U\cap S = F^{-1}(0)$を満すものがあるときをいう.
<li> $S$ は $d$次元$C^\infty$級微分可能多様体の構造であって, 包含写像 $S\subset M$ が埋め込みとなるものがある。
</ul>
</ul>

<p>
演習問題 <a href="12_Kika1/kika4.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans4.pdf" target="_blank">pdf</a>

<hr>
<a name="0516"></a><h2>5月16日にやったこと</h2>
午前中の小テスト <a href="12_Kika1/s-exam1.pdf" target="_blank">問題</a>, <a href="12_Kika1/小テスト1解答.pdf" target="_blank">解答</a>
<br>
午後の小テスト <a href="12_Kika1/s-exam2.pdf" target="_blank">問題</a>, <a href="12_Kika1/小テスト2解答.pdf" target="_blank">解答</a>

<hr>
<a name="0523"></a><h2>5月23日にやったこと</h2>

<ul>
<li>先々週に残した命題の証明の残り
<li>臨界点, 正常点, 臨界値, 正常値の定義
<li>$f\colon M\to N$ とし, $p\in N$が正常値のとき, $f^{-1}(p)$は空集合でなければ, $M$の部分多様体である.
</ul>

<p>
演習問題 <a href="12_Kika1/kika5.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans5.pdf" target="_blank">pdf</a>

<hr>
<a name="0530"></a><h2>5月30日にやったこと</h2>

§4. ベクトル場
<ul>
<li>ベクトル場の定義. 各点 $p\in M$ にたいして $X_p$ という接空間 $T_p M$の元が与えられ, 座標ベクトル場を用いて表わしたときに, 係数が $C^\infty$級という意味で, $C^\infty$級であるものをベクトル場という.
<li>$X$, $Y$ : ベクトル場, $f$ : $C^\infty$級関数のとき, $X+Y$, $fX$ はやはりベクトル
場になる.
<li>ベクトル場による関数の微分 $Xf$ の定義
<li><font color="#ff0000">定理</font>. $X\colon C^\infty(M) \to C^\infty(M)$ が 線形でライプニッツの法則を満たすとき, それはベクトル場が定めるものである.
<li> 1-パラメータ部分群 $\varphi_t$ の定義と、$M$ 上ベクトル場$X$を$X_p = \left.\frac{d}{dt} \varphi_t(p)\right|_{t=0}$ で定めること。
<ul>
<li> $\varphi_{t+s} = \varphi_t \circ \varphi_s$ を満たす.
<li> $\Phi\colon \R\times M\to M$は$C^\infty$級
</ul>
<li>ベクトル場 $X$ が与えられたとき, $\frac{dc}{dt} = X_{c(t)}$ を満たす曲線をその積分曲線という. 初期値 $c(0) = p$を与えたとき少なくとも十分に小さい$t$については、常微分方程式の解の存在定理より存在する. 上の$\Phi$の定義域を$\R\times M$から、開集合 $U$ に変えれば、1-パラメータ変換群が存在する。
<li>ベクトル場のLieブラケット $[X,Y]$ の定義
</ul>

<p>
演習問題 <a href="12_Kika1/kika6.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans6.pdf" target="_blank">pdf</a>

<hr>
<a name="0606"></a><h2>6月6日にやったこと</h2>

<ul>
<li>極大積分曲線、ベクトル場が完備であることの定義
<li>ベクトル場 $X$ に対応する局所1パラメータ変換群を$\varphi_t$とすると,
$$Xf = \lim_{t\to 0} \frac{\varphi_t^* f - f}t$$
が成り立つ。
<li>ベクトル場 $X$ に対応する局所1パラメータ変換群を$\varphi_t$とすると,
$$[X, Y] = \lim_{t\to 0} \frac{(\varphi_{-t})_* Y - Y}t$$
が成り立つ。
<li>ベクトル場 $X$ に対応する局所1パラメータ変換群を$\varphi_t$, $Y$に対応するのを$\psi_s$とすると, $[X,Y] = 0$ のとき、$\varphi_t \psi_s = \psi_s\varphi_t$ が成り立つ。これは、常微分方程式系の可積分条件に対応する。
</ul>

<p>
演習問題 <a href="12_Kika1/kika7.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans7.pdf" target="_blank">pdf</a>

<hr>
<a name="0613"></a><h2>6月13日にやったこと</h2>

§5. 微分形式と積分

<p>
まず1次微分形式を説明した。
<ul>
<li> 余接空間 $T^*_p M = T_pM$の双対空間
<li> 座標を取ると $(dx_1)_p,\dots,(dx_n)_p$が$(\partial/\partial x_1)_p, \dots, (\partial/\partial x_n)_p$の双対基底として定まる.
<li> 1次微分形式 $\alpha$ とは, 各点 $p$ ごとに$T^*_p M$ の元 $\alpha_p$
が与えられているもので, 上の基底の一次結合で書いたときに, その係数が $p$ について$C^\infty$級になるもののことである.
<li> 座標変換の公式. $dx_i = \sum_j \frac{\partial x_i}{\partial y_j} dy_j$
<li> 微分形式の引き戻し $F^*\alpha$ を
$(F^*\alpha)_p(v) = \alpha_{F(p)} (dF_p(v))$で定義
<li> $C^\infty$級関数 $f$ に対する外微分作用素 $df$ の定義
$$df(v) = vf$$ for $v\in T_p M$. 
<li> 1次微分形式$\alpha$と１次元多様体 $C$ について $\int_C \alpha$ を定義する.
（きちんとはやらなかった）
<ul>
<li> $C = C_1\sqcup\cdots\sqcup C_n$ を分けて、それぞれの区間にパラメータを入れる。
<li> $\int_C \alpha = \sum \int_{C_i} \alpha$ として、各$C_i$ごとに定義すればよい。分け方によらないことは、二つの分け方の共通の細分を考えればすぐに分かる。
<li> 座標を入れて $\alpha = a(x) dx$ と表わしたとき 
$\int_{C_i} \alpha = \int_{a_i}^{b_i} a(x) dx$と定義する。
<li> 積分の変数変換の公式と, 微分形式の座標変換の公式（今の場合 $dy = (dy/dx) dx$）がちょうど同じになっているために、パラメータによらずに積分は符号をのぞいて同じになる。
<li> $C$ に`向き'を入れておけば, 符号の ambiguity も消えて、座標の取り方にはよらずに well-defined.
</ul>
</ul>
<p>
演習問題 <a href="12_Kika1/kika8.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans8.pdf" target="_blank">pdf</a>

<hr>
<a name="0620"></a><h2>6月20日にやったこと</h2>

<ul>
<li>関数 $f$ の微分 $df$ を積分したとき
$$\int_p^q df = f(q) - f(p)$$
となること
<li>２次元の積分の変数変換公式
$$\int_U f(x,y) dx dy = \int_V f(x(u,v),y(u,v)) \left|\frac{\partial(x,y)}{\partial(u,v)}\right| du dv$$
を思い出す。
<li>2次微分形式の座標変換の公式
$$dx\wedge dy = \frac{\partial(x,y)}{\partial(u,v)} du\wedge dv$$
と、同じになっている。
<li>$2$次元多様体の向き、メビウスの帯は向きを持たない。
<li>多様体上の微分形式の定義
<li>座標変換での微分形式の変換性
<li>微分形式 $\alpha$, $\beta$に対して $\alpha\wedge\beta$の定義
<li>来週の予告として、$d\alpha$ の定義の動機付け （ストークスの定理）
</ul>
<p>
演習問題 <a href="12_Kika1/kika9.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans9.pdf" target="_blank">pdf</a>


<hr>
<a name="0627"></a><h2>6月27日にやったこと</h2>
<ul>
<li>$k$次微分形式の引き戻し
<li>$2$変数の1次微分形式$\alpha = f dx + g dy$の場合に、$d\alpha = (-\partial f/\partial y + \partial g/\partial x) dx\wedge dy$ が座標変換でうまくいっていることを計算で示した。
<li>外微分作用素の定義。座標を取り、$\alpha = \sum_{i_1<\dots < i_k} \alpha_{i_1,\dots,i_k} dx_{i_1}\wedge\dots\wedge dx_{i_k}$ と書くと、
$$d\alpha = \sum_{i_1<\dots < i_k} \sum_j \frac{\partial \alpha_{i_1,\dots,i_k}}{\partial x_j} dx_j\wedge dx_{i_1}\wedge\dots\wedge dx_{i_k}$$
<li>$\alpha$を$k$次微分形式とするとき
$$(d\alpha)(X_1,\dots,X_{k+1}) = \sum_{i} (-1)^{i+1} X_i (\alpha(X_1,\dots,\widehat{X_i},\dots,X_{k+1})) + \sum_{i < j} (-1)^{i+j} \alpha([X_i,X_j],X_1,\dots,\widehat{X_i},\dots,\widehat{X_j},\dots,X_{k+1})$$
が成り立つ。特に、$d\alpha$は座標のとり方によらずに、well-defined.
<li> $dd\alpha = 0$
<li> $d(\alpha\wedge\beta) = (d\alpha)\wedge\beta + (-1)^k \alpha\wedge (d\beta)$
</ul>

<p>
演習問題 <a href="12_Kika1/kika10.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans10.pdf" target="_blank">pdf</a>

<hr>
<a name="0704"></a><h2>7月4日にやったこと</h2>

<ul>
<li> $d f^* = f^* d$の証明
<li>多様体の向き
<li>１の分割
</ul>

<p>
演習問題 <a href="12_Kika1/kika11.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans11.pdf" target="_blank">pdf</a>

<hr>
<a name="0718"></a><h2>7月18日にやったこと</h2>

<ul>
<li>積分の定義
$$\int_M \omega = \sum_\alpha \int_M \rho_\alpha \omega$$
として、座標近傍に入っている場合に帰着し、その場合は積分の変数変換の公式と微分形式の変数変換の公式が同じことを用いる。
<li>境界付き多様体
<li>Stokesの定理
$$\int_M d\omega = \int_{\partial M} i^*\omega$$
</ul>

	<p>
演習問題 <a href="12_Kika1/kika12.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans12.pdf" target="_blank">pdf</a>

<hr>
<a name="試験問題"></a><h2>試験問題</h2>
問題 <a href="12_Kika1/exam.pdf" target="_blank">pdf</a>,
解答 <a href="12_Kika1/ans.pdf" target="_blank">pdf</a>
<p>
講評 <a href="12_Kika1/kohyo.pdf" target="_blank">pdf</a>

<hr>
このページの数式は, <a href="http://www.mathjax.org">mathjax</a>を用いて書かれています

<address>
<a href="mailto:nakajima@math.kyoto-u.ac.jp">nakajima@kurims.kyoto-u.ac.jp</a>
</address>
