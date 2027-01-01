<head>
 <meta http-equiv="Content-Type" content="text/html; charset=UTF-8">
 <title>2017年度前期講義「幾何学特論II （or A）」</title>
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
2017年度前期講義「幾何学特論II （or A）」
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
<a href="#0502">5月2日</a>
<a href="#0509">5月9日</a>
<a href="#0516">5月16日</a>
<a href="#0523">5月23日</a>
<a href="#0530">5月30日</a>
<a href="#0613">6月13日</a>
<a href="#0620">6月20日</a>
<a href="#0704">7月4日</a>
<a href="#0711">7月11日</a>
<a href="#0718">7月18日</a>
<a href="#0724">7月24日</a>
<a href="#0725">7月25日</a>
<a href="#0801">8月1日</a>
<a href="#レポート問題">レポート問題</a>

<hr>
<a name="開講のお知らせ"></a>
<br>

<h2>授業の概要・目的</h2>
幾何学的表現論では、ホモロジー群などの幾何学的な手法を用いて非可換環を実現し、その表現論を研究する。この講義では、群作用を持つ空間の同変ホモロジー群を導入し、非可換環の構成をいくつかの例で説明する。

<h2>授業計画と内容</h2>
同変ホモロジー群について説明したあと、以下の幾何学的な構成について各々1〜４回講義する予定である。

<ul>
<li>箙多様体とリー環 
<li>ヒルベルト概形とハイゼンベルグ代数・ヴィラソロ代数
<li>アファイン・グラスマン多様体の変種とクーロン枝
</ul>

<h2>履修要件</h2>
3回生までの幾何・解析・代数の知識は仮定する。また、Lie環の有限次元表現の理論は仮定しないが、知っていたほうが望ましい。

<h2>成績評価の方法・基準</h2>
レポートによる 

<h2>参考書</h2>
<ul>
<li>Neil Chriss and Victor Ginzburg『Representation Theory and Complex Geometry』（Birkhaeuser） ISBN:0817649379 
<li>Hiraku Nakajima『Lectures on Hilbert schemes of points on surfaces』（American Mathematical Society） ISBN:0821819569 
<li>Alexander Kirillov Jr.『Quiver Representations and Quiver Varieties』（American Mathematical Society）ISBN:1470423073 
</ul>

<h2>授業外学習</h2>
予習の必要はないが、毎回復習することが望ましい。 

<hr>
<a name="0502"></a><h2>5月2日にやったこと</h2>

<h2>
§1. Euler類、Chern類
</h2>

\begin{itemize}
\item Thom類の定義
\item naturality, Whitney和公式
\item Euler類の定義
\item 横断的な切断の零点のPoincare双対とEuler類が一致
\item Chern類の定義
\item splitting principle
\end{itemize}

<h2>
§2. Bottの公式
</h2>

$X$を偶数次元の向きづけられたコンパクトな多様体で$S^1$作用を持つものとして,
その固定点集合 $X^{S^1}$は有限集合であるとする. 各固定点 $x\in X^{S^1}$に対して
$T_x X$を$S^1$の表現と見て, そのウェイトを $n_1, \cdots, n_d$とする. このとき
$$e^{S^1}(T_x X) = n_1\cdots n_d$$
とおく.

<br>
$E$を$X$上の複素ベクトル束として, 固定点 $x$ のファイバー $E_x$ の$S^1$の表現としてのウェイトを$m_1, \cdots, m_r$とする. このとき
$$c_k^{S^1}(E_x) = e_k(m_1,\cdots,m_r)$$
とおく. ただし $e_k$ は $k$th elementary symmetric polynomialである.
$$\int_X c_{i_1}(E)\cdots c_{i_k}(E) = \sum_{x\in X^{S^1}} \frac{c^{S_1}_{i_1}(E_x)\cdots c^{S^1}_{i_k}(E_x)}{e^{S^1}(T_x X)} $$
が, $i_1+ \cdots +i_k \le d$のときに成立する。

<p>
<b>例</b>.<br>
複素射影空間 ${\mathbf C}P^n$への$S^1$作用を$S^1 \ni t\mapsto \mathrm{diag}(t^{m_0},\cdots,t^{m_n})\in\mathrm{GL}(n+1,{\mathbf C})$が誘導する作用とする.
$m_\alpha$は互いに相異なるものとする. すると
固定点は同次座標で$[1:0:\cdots:0]$, $[0:1:0:\cdots:0]$, $\cdots$, $[0:\cdots:0:1]$ の$n+1$個である. $\alpha$番目 （$0\le\alpha\le n$）の座標が$1$で, 他の座標が
$0$である点を$p_\alpha$とする. 接空間のEuler類 $e(T_{p_\alpha}{\mathbf C}P^n)$ は,
$$\prod_{\beta:\beta\neq\alpha} m_\beta - m_\alpha$$
である. tautological bundle $\mathcal L$に$S^1$作用はliftし, $p_\alpha$における
ファイバーのウェイトは$m_\alpha$である. よって
$$\int_{{\mathbf C}P^n} c_1(\mathcal L)^n = (-1)^n$$
は, Bottの公式から
$$\sum_{\alpha=0}^n \frac{m_\alpha^n}{\prod_{\beta\neq\alpha} (m_\beta-m_\alpha)} = (-1)^n$$
と同値である. より一般に
$$\sum_{\alpha=0}^n \frac{m_\alpha^N}{\prod_{\beta\neq\alpha} (m_\alpha-m_\beta)} = h_{N-n}(\vec{m})$$
が, 成立する. ただし, $h_{N-n}(\vec{m})$は、$\vec{m} = (m_0,\dots,m_n)$に関するcomplete symmetric functionであり、$N < n$のときは右辺は$0$と約束する.

<hr>
<a name="0509"></a><h2>5月9日にやったこと</h2>

<p><b>例</b>.<br>
Grassman多様体$G(r,n)$を考える. 上と同様に$S^1$作用を定めると, 固定点
集合は$I\subset \{1,\cdots,n\}$ で $|I| = r$となるものと一対一対応する.
$I$に対応する$G(r,n)$の点を$S_I$であらわし, ${\mathbf C}^n$の$r$次元
部分空間と思うことにする. このとき$T_{S_I}G(r,n)$のウェイトは
$$m_\beta - m_\alpha, \qquad \beta\in I^c, \alpha\in I$$
となる.
tautological bundle $\mathcal S$に$S^1$作用はliftし, $S_I$におけるウェイトは
$m_\alpha$（$\alpha\in I$）である. quotient bundle $\mathcal Q$の$S_I$におけるウェイトは、$m_\beta$ （$\beta\in I^c$）である.

<p><b>演習問題</b>.<br>
$$\int_{G(r,n)} c_r(\mathcal S)^{n-r} = (-1)^{r(n-r)}$$
をBottの公式を用いて証明せよ. すなわち
$$\sum_{I} \frac{\prod_{\alpha\in I} m_\alpha^{n-r}}{\prod_{\alpha\in I,\beta\in I^c } m_\beta - m_\alpha} = (-1)^{r(n-r)}$$を示せ.
<p>

<h2>
§. 同変（コ）ホモロジー
</h2>

$S^1$-bundleの分類空間を天下りで、$S^{2N+1}\to{\mathbb C}P^N$ の直極限
として定義する。$N$を止めたものを、$ES^1_N\to BS^1_N$
として、分類空間の有限次元近似という. （$N$ の具体的な値は重要でないので、
$N$でなくても、無限に発散する列ならばなんでもよい.）

トーラス $T = (S^1)^r$の場合には、$ET_N\to BT_N$を$ES^1_N\to BS^1_N$の直積として定める. 授業では説明しなかったが、
\begin{enumerate}
\item $0\ne n$に比べて$N$が十分に大きいとき, $H^n(ET_N) = 0$ となる.
\item $BT_N$は, $BT_{N-1}$ に$N$に比べて十分に大きなcellを接着して得られる.
\item $BT_N$は$C^\infty$多様体で, $ET_N$はその上の$T$-主束である.
\end{enumerate}
という性質がある.

$X$を$T$の作用を持つ位相空間で, さらにそのホモロジー群は十分大きい次数では消えているものとするとき
$$\begin{align}H^n_T(X) &= H^n(X\times_T ET_N)\\ H_n^T(X) &= H_{n+\dim BT_N}^{\textrm{Borel Moore}}(X\times_T ET_N)\end{align}$$
とおく. 同変コホモロジーと同変ホモロジーという.

Borel Moore homologyの説明は、来週以降に行うが、とりあえず$X$は多様体とすると、
$X\times_T ET_N$も多様体であり、そのPoincar\'e 双対が<span style="text-decoration:line-through;color:red;"><span style="color:black;">コンパクト台の</span></span>
コホモロジーである.

<p><b>例</b>.<br>
$X = \mathrm{pt}$のとき
$H^*_T(\mathrm{pt}) = {\mathbb C}[x_1,\cdots,x_r]$, $H_*^T(\mathrm{pt}) = {\mathbb C}[x_1,\cdots,x_r]\cap [\mathrm{pt}]_T$ （$r=\dim T$）となる. ただし, $\deg x_i = 2$ であり, $[\mathrm{pt}]_T$は, $\mathrm{pt}$の$T$同変-基本類である. 下をみよ.)
これは$T = S^1$ のときに$ET_N = S^{2N+1}$, $BT_N = \mathbb{C}P^N$で確かめて,
これの直積を取ればよい.
<p>
カップ積により $H^*_T(X)$ は、super可換な環であり、$H^T_*(X)$はその加群である.
自然な射影 $X\times_T ET_N\to BT_N$ による引戻し写像により、
$H^*_T(\mathrm{pt})\to H^*_T(X)$ という環準同型が与えられる。
また$H_*^T(X)$ は, $H^*_T(\mathrm{pt})$-加群である.
<p>
Bottの定理の証明の際には、$H^*_T(X)$, $H^T_*(X)$ を $H^*_T(\mathrm{pt})$-加群
とみなし、さらに $\mathbb C^r$ 上の層と考えて、その台を調べることが重要になる.

<p><b>性質</b>.</p>
\begin{enumerate}
\item 上の性質を満たす $ET_N\to BT_N$の取り方にはよらない. 

\item $T$の作用が自明なとき, $H^*_T(X) = H^*_T(\mathrm{pt})\otimes H^*(X)$となる. このとき、$H^*_T(X)$は、$H^*_T(\mathrm{pt})$の自由加群である.

\item $T$の作用が自由で$X\to X/T$が$T$-主束のとき, $H^*_T(X) = H^*(X/T)$,
$H^T_*(X) = H_{* - \dim T}(X/T)$となる. この場合は、<del>$H^{>0}_T(\mathrm{pt})$は
$0$で作用する。</del>$H^T_*(X)$の$H^*_T(\mathrm{pt})$加群としての台は原点にある。<strike>すなわち、$H^*_T(X)$、$H^T_*(X)$への $H^*(\mathrm{pt})\cong{\mathbb C}[x_1,\dots,x_r]$の作用は、$f(x_1,\dots,x_r)\mapsto f(0)$を通じて行われる.
言い換えると、$H^*_T(X)$, $H^T_*(X)$は原点に台を持つ.</strike>

\item $T'\subset T$ が部分トーラスの場合、$H^*_T(X)\to H^*_{T'}(X)$ という
制限写像が定義される.
これを見ると、$H^*_T(\mathrm{pt})\cong {\mathbb C}[\operatorname{Lie}T]$ が自然に定義されていることに納得がいくであろう.

\item すべての $x\in X$ について、stabilizer が $T'$ であったとする. このとき
     $H^*_T(\mathrm{pt})$ の作用は、$H^*_{T'}(\mathrm{pt})$ を factor する. これは、$T' = T$ のとき （作用が自明なとき）と $T' = \{ 1\}$ （作用が自由なとき）の中間の場合になっている. この場合は、$H^*_T(\mathrm{pt})$ は、${\mathbb C}[\operatorname{Lie}T]\to {\mathbb C}[\operatorname{Lie}T']$ を通じて、$H^*_T(X)$に
作用しており、$H^*_T(X)$の台は、$\operatorname{Lie}T'$に含まれる.
\end{enumerate}

<hr>
<a name="0516"></a><h2>5月16日にやったこと</h2>

flag variety $\mathcal F$ の定義と、固定点が対称群の元と対応すること
<p>
line bundle $\mathcal L_i$ の定義

<p><b>演習問題</b>.<br>
\begin{enumerate}
\item $e(T_w \mathcal F)$, $c_1(\mathcal L_i)|_w$ を計算せよ
\item $\int_{\mathcal F} c_1(\mathcal L_1)^{\alpha_1}\cdots c_1(\mathcal L_n)^{\alpha_n}$ を
Bottの公式を用いて計算せよ。ただし、（$\alpha_1,\dots,\alpha_n\in\mathbb Z_{\ge 0}$） 
\end{enumerate}
<p>

$T$同変ベクトル束$E$の同変チャーン類を $c_k(E\times_T ET)$として定義する。

<p>
同変コホモロジーを用いて、Bottの公式を Atiyah-Bott, Berline-Vergneに従い、定式化しなおす。
<p><b>定理</b>.<br>
$X$は向きの付けられたコンパクトな$T$-多様体で、固定点 $X^T$が有限集合であるもの
とする。$\alpha\in H^*_T(X)$に対して、
$$\int_X \alpha = \sum_{x\in X} \frac{\alpha|_x}{e(T_x X)}$$
が成り立つ。
<p>

<p><b>命題</b>.<br>
$X$は、上のとおりとする。（より一般的に、有限次元の表現空間 $V$ に $T$同変に埋め込めればよい。）
包含写像 $i\colon X^T\to X$が誘導する引き戻し写像 $i^*\colon H^*_T(X)\to H^*_T(X^T)$ を考える。
このとき、$\operatorname{Ker}i^*$, $\operatorname{Cok}i^*$ は、ともに $H^*_T(\mathrm{pt})$-torsionである。<br>
より強く、$x\in X\setminus X^T$ における stabilizer $\operatorname{Stab}_T(x)$のリー環 （仮定から有限通りしかない）の和集合の上で $0$ になるような関数 $f\in \mathbb C[\operatorname{Lie}T] = H^*_T(\mathrm{pt})$ を取ってくると、$f \operatorname{Ker}i^* = f\operatorname{Cok}i^* = 0$ となる。
<br>
つまり、$\operatorname{Ker}i^*$, $\operatorname{Cok}i^*$の $\mathbb C[\operatorname{Lie}T]$-加群としての台は、$\operatorname{Stab}_T(x)$のリー環の和集合の中にある。
<p>

この命題は、$X$が多様体でなくても成り立つ。
<p><b>系</b>.<br>
$$i^* \colon H^*_T(X)\otimes_{H^*_T(\mathrm{pt})} \operatorname{Frac}H^*_T(\mathrm{pt})\to H^*_T(X)\otimes_{H^*_T(\mathrm{pt})} \operatorname{Frac}H^*_T(\mathrm{pt})$$
は同型写像である。

<p>
さて、$f\colon X\to Y$ がコンパクトで向きづけられた $T$-多様体 $X$, $Y$ の間の $T$-同変写像とすると、
Poincar\'e双対を用いて、押しだし写像
$$f_*\colon H^*_T(X)\to H^{*+\dim Y - \dim X}_T(Y)$$
が定義される。
<p>
上の定理の左辺の $\int_X \alpha$ は、$p\colon X\to \mathrm{pt}$ に対する、$p_*(\alpha)$ として定められる。


さて、以上の準備のもとで、$i_x\colon \{x\} \to X$ （$x\in X^T$）とおくと、
\begin{enumerate}
\item $i^* i_* = \operatorname{diag}(i_x^* (i_x)_*)$ であり、
\item $i_x^* (i_x)_*$ は、同変オイラー類 $e(T_xX)$ を掛ける写像であり、商体 $\operatorname{Frac}H^*_T(X)$ に局所化すると、同型であり、よって $i_*$ も局所化で同型
\item $p\colon X\to\mathrm{pt}$ の $X^T$ への制限を $p^T$ とかくと、関手性より
$p_* i_* = p^T_*$ であり、$p^T_*$ は、$\sum_{x\in X^T}$ に他ならない
\item 二つ上より、$(i_x)_*^{-1} = \frac1{e(T_xX)} i_x^*$ であるから、Bottの公式が証明された。
\end{enumerate}

<p><b>お気に入りの例</b>.<br>
$f\colon \widehat{\mathbb C^2}\to \mathbb C^2$ を原点でのブローアップとすると、$f$は、genericにはdiffeoであり、$f_*[\widehat{\mathbb C^2}] = [\mathbb C^2]$ であることから、
$$\int_{\widehat{\mathbb C^2}} 1 = \int_{\mathbb C^2} 1$$
が成り立ち、これは
$$\frac1{x_1 x_2} = \frac1{x_1(x_2-x_1)} + \frac1{x_2(x_1-x_2)}$$
と確かに成り立っている。（cf. 中島-吉岡 Instanton counting on blowup）

<hr>
<a name="0523"></a><h2>5月23日にやったこと</h2>

<h2>
§. cotangent bundles of Grassmannians and $\mathfrak{sl}(2)$ representations
</h2>

複素グラスマン多様体 $G(k,n)$ の余接束
$$T^* G(k,n) = \{ (S,\xi) \mid S\subset \mathbb C^n, \quad \xi \colon \mathbb C^n/S \to S \}$$
を考える。以下、$n$は固定するが、$0\le k\le n$ は動かして考える。
<p>
$T^*G(k,n)\times T^* G(k-1,n)$ の部分集合 $P_k$ を
$$P_k = \{ (S_1,\xi_1,S_2,\xi_2) \mid S_1\supset S_2, \quad \xi_1 = \xi_2 \}$$
で定義する。$\xi_1 = \xi_2$ は、ともに $\operatorname{End}(\mathbb C^n)$ の元と思っての等式である。
$\xi_1=\xi_2$は、$\operatorname{Hom}(\mathbb C^n/S_1,S_2)$の元と考えることができる。
$p_1$, $p_2$ を $P_k$ から $T^*G(k,n)$, $T^* G(k-1,n)$への射影とする。
<p>
$d_1 = \dim_{\mathbb C} G(k,n)$, $d_2 = \dim_{\mathbb C} G(k-1,n)$とおく。
<p>
いくつかのあとで使う性質をまとめておく。
\begin{enumerate}
\item $G(k,k-1)$ を $G(k,n)\times G(k-1,n)$ の部分集合として $\{ (S_1,S_2) \mid S_1 \supset S_2\}$ として定める。 $q_1$, $q_2$ を $G(k,k-1)$から$G(k,n)$, $G(k-1,n)$への射影とすると、それぞれファイバー束で、$q_1$ の$S_1$におけるファイバーは、$S_1$の$k-1$次元部分空間の全体のなす $G(k-1,S_1)\cong\mathbb P^{k-1}$となり、$q_2$の $S_2$におけるファイバーは、$\mathbb C^n/S_2)$ の$1$次元部分空間のなす $\mathbb P(\mathbb C^n/S_2) = \mathbb P^{n-k}$と同型

\item $G(k,n)\times G(k-1,n)$ 上のベクトル束 $\operatorname{Hom}(\mathcal S_2,\mathbb C^n/\mathcal S_1)$ を考える。$S_2\subset \mathbb C^n\rightarrow \mathbb C^n/S_1$ の合成により、このベクトル束は切断 $s$ をもち、その零点集合 $\mathrm{Zero}(s)$ は $G(k,k-1)$である。 $G(k,k-1)$において $s$の微分
$\nabla s$は全射であることは容易にチェックできるので、$G(k,k-1)$の $G(k,n)\times G(k-1,n)$内での法束は、
$\operatorname{Hom}(\mathcal S_2,\mathbb C^n/\mathcal S_1)$である。

\item 2と、上の$\xi_1=\xi_2$の記述により、$P_k$は、$G(k,k-1)$の$G(k,n)\times G(k-1,n)$内における余法束であることが従う。特に、$\dim_{\mathbb C} P_k = d_1+d_2$である。

\item $p_1$, $p_2$ は、固有である。
\end{enumerate}

そこで、作用素として
$$H^*(G(k-1,n))\xrightarrow{\mathrm{Thom同型}} H^{2d_2+*}_c(T^* G(k-1,n))
\xrightarrow{p_2^*} H^{2d_2 + *}_c (P_k) \xrightarrow{p_{1*}} H^{2d_1+*}_c(T^* G(k,n))\xrightarrow{\mathrm{Thom同型}} H^*(G(k,n))$$
の合成を考える。これを簡潔に $p_{1*} p_2^*$ と書く。符号をつけて
$$F = \sum (-1)^{k-1} p_{1*} p_2^*$$
と定め、$\bigoplus_{0\le k\le n} H^0(G(k,n))$ 上の作用素とみなす。

同様に
$$E = \sum (-1)^{n-k} p_{2*} p_1^*$$
と定義する。また、
$$H = \sum (n-2k)\mathrm{id}_{H^0(G(k,n)}$$
とする。


<p><b>定理</b>（Ginzburg).<br>
$[H,E] = 2E$, $[H,F] = -2F$, $[E,F] = H$ が満たされる。すなわち、$\bigoplus_{0\le k\le n} H^0(G(k,n))$は、$\mathfrak{sl}(2)$ の表現である。より強く、これは、$\mathfrak{sl}(2)$の標準的な次の$n+1$次元表現と同型である。<p>
$V = $（$x$, $y$ の$n$次斉次多項式全体）$=\mathbb C x^n \oplus \mathbb Cx^{n-1}y\cdots\oplus \mathbb C y^n$, $E = x\frac{\partial}{\partial y}$, $F = y\frac{\partial}{\partial x}$, $H=x\frac{\partial}{\partial x}-y\frac{\partial}{\partial y}$


<p>証明.<br>
$[H,E] = 2E$, $[H,F] = -2F$のチェックは自明である。$1_k\in H^0(G(k,n))$を、$G(k,n)$の$1$という定数関数があらわすクラスとしたときに、$p_2^* 1_k$は、$p_2^* \vartheta_{T^*G(k-1,n)}$ である。ただし、$\vartheta_{T^*G(k-1,n)}$ は、ベクトル束 $T^* G(k-1,n)\to G(k-1,n)$のThom類である。これを $P_k$の上に制限することを考える。
<p>
ポイントは、集合論的な交叉 $P_k\cap p_2^{-1} G(k-1,n)$ は、$G(k,k-1)$であって、その次元は $d_1+k-1$なのに対して、expected 次元は、$d_1$であり、$k-1$次元分だけずれていることであり、これは、
$p_2^*\vartheta_{T^* G(k-1,n)}\cap [P_k] = \alpha\cap [G(k,k-1)]$ となる $\alpha\in H^{2(k-1)}(G(k,k-1))$ が存在することを示唆する。
<p>
実際、$T^* G(k-1,n) = \mathrm{Hom}(\mathbb C^n/\mathcal S_2,\mathcal S_2)$, $P_k = \mathrm{Hom}(\mathbb C^n/\mathcal S_1,\mathcal S_2)$ であったことを思い出すと、ベクトル束の完全列
$$0 \to \mathrm{Hom}(\mathbb C^n/\mathcal S_1,\mathcal S_2) \to \mathrm{Hom}(\mathbb C^n/\mathcal S_2,\mathcal S_2)\to\mathrm{Hom}(\mathcal S_1/\mathcal S_2,\mathcal S_2)\to 0$$
があり、これは、$C^\infty$ベクトル束の圏では、分裂することから、Thom類は
$\vartheta_{\mathrm{Hom}(\mathbb C^n/\mathcal S_2,\mathcal S_2)} =\vartheta_{\mathrm{Hom}(\mathbb C^n/\mathcal S_1,\mathcal S_2)}\vartheta_{\mathrm{Hom}(\mathcal S_1/\mathcal S_2,\mathcal S_2)}$であり、$\vartheta_{\mathrm{Hom}(\mathbb C^n/\mathcal S_1,\mathcal S_2)}\cap [P_k] = [G(k,k-1)]$であることから、$p_2^*\vartheta_{T^* G(k-1,n)}\cap [P_k] = e(\mathrm{Hom}(\mathcal S_1/\mathcal S_2,\mathcal S_2))\cap [G(k,k-1)]$である。

<p>
次に、$\mathrm{Hom}(\mathcal S_1/\mathcal S_2,\mathcal S_2)$は、$q_1$のファイバーの接束 $\mathrm{Hom}(\mathcal S_2,\mathcal S_1/\mathcal S_2)$の双対であるから、ファイバーの余接束である。よって、$e(\mathrm{Hom}(\mathcal S_1/\mathcal S_2,\mathcal S_2))\cap [G(k,k-1)] = e(T^*(q_1-\text{fiber}))\cap [G(k,k-1)]$ であり、これを$p_{1*}$ で落とすと、$(-1)^{\dim(\text{fiber})}(\text{fiberのオイラー数}) [G(k,n)] = (-1)^{k-1} k 1_k$となった。$F$は符号を調整していたことから、$F 1_{k-1} = k 1_k$である。
<p>
同様に、$E 1_k = (n-k+1) 1_{k-1}$ である。$n-k+1$ は $\mathbb P^{n-k}$のオイラー数に他ならない。ここで、$1_k = \binom{n}{k} x^{n-k} y^k$とすると、上の表現の作用と同じである。以上により証明が完了した。

<h2>
§. $G = U(n)$-同変コホモロジー
</h2>

$S(n,N) = \{ \text{unitary $n$-frames in $\mathbb C^N$}\}$ とおく。（複素）Stiefel多様体という。例えば、$S(1,N) = S^{2(N-1)}$ である。
<p><b>補題</b>.<br>
$*=1\sim 2(N-n)$に対して、$H^*(S(n,N)) = 0$ である。

<br>
証明は、exerciseとする。
<p>

トーラスの同変コホモロジー群の定義を思い出すと、この性質と$S(n,N)$への$G=U(n)$の作用が自由であることと合わせて、$H^*(X\times_{U(n)} S(n,N))$ によって、
$H^*_G(X)$を定義して、well-definedになる。
<p>
$X \to X/G$ が $G$主束であると、以前と同様に $H^*_G(X) \cong H^*(X/G)$ となる。

$T = (S^1)^n\subset G=U(n)$ を対角行列のなす部分群とする。（極大トーラスである。） $N(T)$ を$T$の$G$内における正規化群とする。$N(T)/T$は$n$次対称群$S_n$である。

<p><b>定理</b>.</br>
$H^*_G(X)\cong H^*_T(X)^{S_n}$ が成り立つ。ただし、$S_n$の作用は、$N(T)$の$X$への作用を通じて定まる。

<p>
特に、$H^*_G(\mathrm{pt}) = H^*_T(\mathrm{pt})^{S_n} = \mathbb C[x_1,\dots,x_n]^{S_n}$ である。ここで、$S_n$の作用は、変数$x_i$の取り換えである。

<p><b>証明</b>.</br>
$G/N(T) = (G/T)/S_n$であることに注意し、有限群による商について
$$H^*(G/N(T)) = H^*(G/T)^{S_n}$$
が成り立つことを思い出そう。（Bott-TuのExercise 6.46参照）
<p>
一方で、$G/T$は旗多様体であって、
$$H^*(G/T) \cong \mathbb C[x_1,\dots,x_n]/\mathbb C_+[x_1,\dots,x_n]^{S_n}$$
が成り立つ。ただし、$\mathbb C_+[x_1,\dots,x_n]^{S_n}$は定数でない、対称多項式の全体が生成するイデアルである。これは、（Bott-Tuの節21にある。）<p>
実際、$G/T = \{ 0 = V_0 \subset V_1\subset\cdots \subset V_{n-1} \subset V_n = \mathbb C^n\}$ としたとき、
$x_i = c_1(V_i/V_{i-1})$とすると、$x_1,\dots,x_n$の対称多項式は、
$V_1\oplus V_2/V_1\oplus\cdots\oplus V_n/V_{n-1}$のChern類であるが、
このベクトル束は、$C^\infty$ベクトル束の圏では$V_n = \mathbb C^n$をファイバーとする自明なベクトル束であることから、$0$次のChern類が$1$である以外はすべて$0$となる。よって、右辺から左辺への写像があり、これが全射で、左辺と右辺の次元が同じことから同型になる。
<p>
したがって、$H^*(G/T)^{S_n}$ は $*=0$でのみ$\mathbb C$で、あとは$0$となる。
つまり、$G/N(T)$のコホモロジーは、一点のコホモロジーと同じである。
<p>
$X\times_{N(T)} S(n,N)\to X\times_{G} S(n,N)$を考えると、これはファイバー束で、ファイバーは$G/N(T)$であることから、Lerayのスペクトル系列を考えて、上の注意を用いると、$H^*_G(X)\cong H^*(X\times_{N(T)}S(n,N))$が従う。
<p>
さらに、$X\times_{T} S(n,N)/S_n = X\times_{N(T)} S(n,N)$であることから、主張が従う。
<p>

さて、今日の授業の最初に戻って $G(k,n)$への$U(n)$の作用を考える。
$G(k,n) = U(n)/U(k)\times U(n-k)$に注意すると、
$$H^*_{U(n)} (G(k,n)) = H^*_{U(k)\times U(n-k)}(\mathrm{pt})　= \mathbb C[x_1,\dots,x_n]^{S_k\times S_{n-k}}$$
である。

<p><b>演習問題</b>.</br>
上で定義した、$E$, $F$, $H$は$U(n)$同変な写像から定められていることから、
$\bigoplus H^*_{U(n)}(G(k,n))$の上に定義されている。上の同型により
$\bigoplus \mathbb C[x_1,\dots,x_n]^{S_k\times S_{n-k}}$ への作用素とみて
$E$, $F$を具体的に記述せよ。

<hr>
<a name="0530"></a><h2>5月30日にやったこと</h2>

先週の演習問題のヒント
<br>
$H^*_T(G(k,k-1))\xrightarrow{q_{1*}} H^*_T(G(k,n))$の計算

<h2>
§. Borel Moore homology group and convolution algebra
</h2>

Borel-Moore homology groupの相対コホモロジーによる定義をFulton の Young tableaux のAppendix B に従って、説明した。
\begin{enumerate}
\item Borel-Moore homology groupの相対コホモロジーによる定義 $H_*(X) = H^{n-*}(\mathbb R^n,\mathbb R^n\setminus X)$ （$X\subset \mathbb R^n$は、閉集合としての埋め込み)
\item $X\subset M$ が向きづけられた多様体への閉埋め込みとすると
$H_*(X) \cong H^{\dim M-*}(M, M\setminus X)$となる。

\item $f\colon M\to N$ を多様体の間の写像で、$X\subset M$, $Y\subset N$を閉埋め込み、$f^{-1}(Y)\subset X$とすると、$f^*\colon H^*(Y)\to H^*(X)$が定義される。（pull-back with supportという。）

\item $i\colon Y\subset X$ を閉埋め込みとすると、$H_k(Y)\xrightarrow{i_*} H_k(X)$ が定義できる。$j\colon U\subset X$を開埋め込みとすると $H_k(X)\xrightarrow{j^*} H_k(U)$が定義できる。これは、長完全列
$$\cdots \to H_k(Y) \to H_k(X) \to H_k(U) \xrightarrow{\delta} H_{k-1}(Y) \to \cdots $$
と拡張される。

\item $X$, $Y\subset M$ を二つの閉埋め込みとすると、キャップ積 $H_k(X)\otimes H_l(Y)\to H_{k+l-\dim M}(X\cap Y)$ が定義される。

\item $f\colon X\to Y$ を固有な写像とすると、$f_*\colon H_*(X)\to H_*(Y)$がcovariantに定義される。
\end{enumerate}

この準備のもとに、次の状況で合成積代数（covolution algebra）を定義する。
<br>
$M$をoriented manifoldとし、$\pi\colon M\to X$を位相空間 $X$ への固有な連続写像とする。$M$は連結とは限らないものとする。このとき
$$Z = M\times_X M = \{ (m,m')\mid \pi(m) = \pi(m') \}$$
とおく。このとき
$H_*(Z)\times H_*(Z) \to H_*(Z)$
を
$$p_{13*} \left(p_{12}^*(c_{12})\cap p_{23}^*(c_{23})\right)$$
として定義する。順番をおって定義を見ていくと、
<p>
$p_{12}^*\colon H_*(Z)\to H_*(p_{12}^{-1}Z)$は、
$p_{12}\colon M\times M\times M\to M\times M$ に関するpull-back with support である。
<p>
$\cap \colon H_*(p_{12}^{-1}Z)\otimes H_*(p_{23}^{-1}Z)\to
H_* (p_{12}^{-1}Z\cap p_{23}^{-1}Z)$ は、$M\times M\times M$内におけるキャップ積である。
<p>
$p_{13*}\colon H_* (p_{12}^{-1}Z\cap p_{23}^{-1}Z)\to H_*(Z)$は固有射
$p_{12}^{-1}Z\cap p_{23}^{-1}\to Z$に関する押し出し写像である。
<p>
この積は
\begin{enumerate}
\item 結合律を満たす。（証明は演習問題）
\item $M$ の連結成分が有限個ならば、対角 $\Delta_M \subset Z$ の基本類が単位元になる。
\item $x\in X$に対して、$H_*(\pi^{-1}(x))$は、$H_*(Z)$の表現である。また、$H_*(M)$も$H_*(Z)$の表現になる。
\end{enumerate}

さらに、連結成分がいくつもあるときを想定して、$\pi\colon M = M_1\sqcup M_2\sqcup M_3\to X$として、$Z_{12} = M_1\times_X M_2$, etc とし、$d_i = \dim M_i$ とする。上の合成積の定義において、次数を丁寧に追うと、積は
$H_{\frac{d_1+d_2}2+k}(Z_{12})\otimes H_{\frac{d_2+d_3}2+l}(Z_{23})\to H_{\frac{d_1+d_3}2+k+l}(Z_{13})$ という次数の変化になる。よって、中間次元のところ （$k=l=0$）に制限すれば、部分代数になる。

<p>
自明な例
\begin{itemize}
\item $\pi\colon M\to X = M$は恒等写像のとき。$Z = M$で、$H_*(Z) = H_*(M)$において、合成積はカップ積に他ならない。特に、（偶数次に制限すれば）可換。
\item $M$はコンパクトで、$\pi\colon M\to \{\mathrm{pt}\}$ を考えると、$Z = M\times M$であり、$H_*(Z) = H_*(M\times M) = H_*(M)\otimes H_*(M)$である。$H_*(M)\cong H^*(M)$に注意して、$H_*(Z) = \operatorname{End}(H_*(M))$となり、合成積は、右辺の行列の積に他ならない。
\end{itemize}

<h3>
Ginzburgの構成
</h3>
$M = \bigsqcup_{k=0}^n T^* G(k,n)$, $\mathcal N_2 = \{ \xi\in \mathrm{End}(\mathbb C^n)\mid \xi^2 = 0\}$ とし、$\pi\colon M\to \mathcal N_2$を自然な射影とする。上と同様に$Z = M\times_{\mathcal N_2} M$とおく。このとき、先週の$P_k$は、$Z$に属しており、さらに中間次元である。（$P_k$が余法束であることの帰結。） $P_k$の基本類に適当に符号をつけたて$k$について足したものを$F$、$M$の２つの成分の入れ替えを$\omega$としたときに、$P_k$を$\omega$で移したものを$P_k^\omega$として、やはり適当に符号をつけて、$k$について足して$E$とし、$H$を$(n-2k)[\Delta_{T^*G(k,n)}]$を$k$について足し合わせたものとする。このとき

<p><b>定理</b>.（Ginzburg）</br>
$\mathrm{U}(\mathfrak{sl}(2))\to H_{\operatorname{mid}}(Z)$は、代数の準同型であり、$H_{\operatorname{mid}}(\pi^{-1}(0))=\bigoplus_{k=0}^n H_{\operatorname{mid}}(G(k,n))$は、先週の定理と同じ、$\mathfrak{sl}(2)$の$(n+1)$次元表現である。


<p>
合成積代数の局所化
<p>
$\pi\colon M\to X$は$T$同変であるとする。このとき、$Z$に$T$が作用し、$T$同変 Borel-Moore ホモロジー $H^T_*(Z)$を考えることができる。これは、$H^*_T(\mathrm{pt})$上の結合代数である。
固定点集合 $Z^T$ は、$Z^T = M^T\times_{X^T} M^T$となり、$H^T_*(Z)$と$H^T_*(Z^T)$には、共に合成積が定義される。これらの関係を結ぶのが次の命題である。

<p><b>命題</b>.
$N\equiv N_{M^T/M}$ を$M^T$の$M$内における法束とし、$e(N)$をその$T$同変オイラー類とする。このとき
$$\frac1{1\otimes e(N)} i^*\colon　H_*^T(Z) \to H_*^T(Z^T)\otimes_{H^*_T(\mathrm{pt})}\operatorname{Frac}H^*_T(\mathrm{pt})$$
を考える。ただし、$i\colon M^T\times M^T\to M\times M$であり、$1\otimes e(N)$は、$e(N)$の第二成分への射影
$p_2\colon M\times M\to M$による引き戻しである。$e(N)$が可逆であることから、$\frac1{1\otimes e(N)}$は well-definedである。
<p>
このとき、$\frac1{1\otimes e(N)} i^*$は、代数の準同型になる。
<p>
$M^T\times M^T\subset M\times M$の法束 $e(N)\otimes e(N)$の逆ではなく、第二成分だけの逆 $\frac1{1\otimes e(N)}$と定めることで、合成積とcompatibleになるが、$\frac1{e(N)\otimes e(N)}$としてしまうと、第二成分の法束のオイラー類が二回出てきて、compatibleにならないことに注意しよう。

<hr>
<a name="0613"></a><h2>6月13日にやったこと</h2>

<h2>
§. 箙多様体の定義
</h2>

$Q = (Q_0,Q_1)$ を箙とし、$V$, $W$を$Q_0$-graded ベクトル空間とする。このとき
$$\mathbf N = \bigoplus_{h\in Q_1} \mathrm{Hom}(V_{o(h)}, V_{i(h)}) \oplus\bigoplus_{i\in Q_0}\mathrm{Hom}(W_i,V_i)$$
とし、第一成分を $B_h$, 第二成分を $a_i$ とあらわす。さらに、
$$\mathbf M = \mathbf N\oplus \mathbf N^*$$
とする。$\overline{Q_1}$ は、矢印 $h$ の向きを逆にしたものの全体とすると、
$$\bigoplus_{\overline{h}\in \overline{Q_1}} \mathrm{Hom}(V_{o(\overline{h})}, V_{i(\overline{h})}) \oplus\bigoplus_{i\in Q_0}\mathrm{Hom}(V_i,W_i)$$
である。こちらの成分は、$B_{\overline{h}}$, $b_i$ と表わす。
<p>
また、$Q_1^{\mathrm{dbl}} = Q_1\sqcup \overline{Q_1}$ とする。向きを逆にする写像$\overline{\ }\colon Q_1^{\mathrm{dbl}} \to Q_1^{\mathrm{dbl}}$が定まる。また、
$\varepsilon\colon Q_1^{\mathrm{dbl}} \to \{\pm 1\}$ を $h\in Q_1$のとき$1$、そうでないとき $-1$として定める。
$$G_V = \prod \mathrm{GL}(V_i)$$
とおく。これは、$\mathbf N$, $\mathbf M$ に共役により自然に作用する。
<p>
$\mu\colon\mathbf M\to \bigoplus_{i\in Q_0} \mathrm{End}(V_i)$を、その$i$成分が
$$\sum_{h\in Q_1^{\mathrm{dbl}}, i(h)=i} \varepsilon(h) B_h B_{\overline{h}} + a_i b_i$$
で定める。

<p><b>定義</b>.
$(B,a,b)\in\mathbf M$ がstable であるとは、$Q_0$-graded subspace $S\subset V$ で、$B$-不変かつ、$\operatorname{Ker}b$に含まれるものが、$0$しかないときをいう。stable な点の全体を$\mathbf M^{\mathrm{st}}$であらわす。
<p>
$\mathbf M^{\mathrm{st}}$は、$\mathbf M$の空かもしれない、開集合である。
<p><b>補題</b>.
$\mathbf M^{\mathrm{st}}$への、$G_V$への作用は自由
<p><b>補題</b>.
$\mu^{-1}(0)^{\mathrm{st}} = \mu^{-1}(0)\cap\mathbf M^{\mathrm{st}}$とおく。このとき、
$(B,a,b)\in\mu^{-1}(0)^{\mathrm{st}}$に対して、$\mu$の$(B,a,b)$における微分$d\mu$は全射である。

特に、$\mu^{-1}(0)^{\mathrm{st}}$は、$\mathbf M^{\mathrm{st}}$の中の滑らかな部分多様体である。
<p>
次に作用を考える。
$$G_V\times \mathbf M^{\mathrm{st}}\to \mathbf M^{\mathrm{st}}\times\mathbf M^{\mathrm{st}};\quad (g,m) \mapsto (m, gm)$$
<p><b>補題</b>.
この写像は、properである。

これらを合わせて、
<p><b>系</b>.
\begin{enumerate}
\item $\mu^{-1}(0)^{\mathrm{st}}/G_V$ は、商位相に関してハウスドルフ空間である。
\item $\mu^{-1}(0)^{\mathrm{st}}/G_V$ は、接空間が
$$T_{(B,a,b)} \mu^{-1}(0)/T_{(B,a,b)} \text{$(B,a,b)$を通る軌道}$$
となるような、滑らかな多様体の構造を持つ。
\end{enumerate}
<p>

<p><b>定義</b>.
$\mu^{-1}(0)^{\mathrm{st}}/G_V$を箙多様体といい、$\mathfrak M$で表わす。次数付きベクトル空間を明示したいときは、$\mathfrak M(V,W)$と表わす。また、$V$, $W$の次元ベクトルを $\mathbf v$, $\mathbf w$として、$\mathfrak M(\mathbf v,\mathbf w)$ という表わし方もする。

<p>
接空間をより具体的に表そう。次の複体を考える。
$$\bigoplus_{i\in Q_0}\operatorname{End}(V_i) \xrightarrow{\alpha}\bigoplus_{h\in Q_1^{\mathrm{dbl}}} \operatorname{Hom}(V_{o(h)}, V_{i(h)}) \oplus\bigoplus_{i\in Q_0} \operatorname{Hom}(W_i,V_i)\oplus\operatorname{Hom}(V_i,W_i)\xrightarrow{\beta} \bigoplus_{i\in Q_0}\operatorname{End}(V_i)$$
$$\alpha(\xi) = (\xi B - B\xi) \oplus \xi a \oplus (-b\xi), \qquad \beta(\dot{B},\dot{a},\dot{b}) = \varepsilon (B \dot{B} + \dot{B} B) + \dot{a} b + a\dot{b}$$
ここで、$\alpha$は、作用の微分であり、$\beta$は、$\mu$の微分である。 また、添字は、省略した。$\mu$の同変性から
$\beta\alpha = 0$ が従うが、直接確かめても明らかである。
<p>
上の補題より、$\beta$は全射。また、その前の補題の証明から$\alpha$は単射。したがって、$\operatorname{Ker}\beta/\operatorname{Ima}\alpha$ が、この複体のコホモロジーであり、これが$[B,a,b]$における $\mathfrak M$ の接空間である。

次に、
$$\mathfrak M_0 = \mu^{-1}(0)/\!/ G_V = \mu^{-1}(0)/\sim, \qquad (B,a,b)\sim (B',a',b') \Leftrightarrow \overline{G_V(B,a,b)}\cap \overline{G_V(B',a',b')}\neq\emptyset$$
と定める。すなわち、軌道の閉包が交わっているときに、同値と定めて、その同値関係で割った商空間である。閉包をとっていることから、$\mathfrak M_0$もハウスドルフ空間になる。
<p>
また、自然な写像$\pi\colon \mathfrak M\to \mathfrak M_0$が定まる。つまり、$(B,a,b)$の$\mathfrak M$における同値類に対して、$(B,a,b)$それ自身の$\mathfrak M_0$における同値類を対応させるものである。前者は、$G_V$作用による商であるから、これは well-defined である。

<p><b>例</b>.
$A_1$型箙を考える。
すなわち、頂点はひとつだけで、辺はなしである。二つのベクトル空間 $V$, $W$ を取る。それぞれ次元は $v$, $w$とする。このとき$\mu(a,b) = ab$ であり、stable であることは、$b$が単射であることと同値である。このとき、$S = \operatorname{Im}b \subset W$, $\xi = ba\operatorname{End}(W)$ と定めると、$\mu(a,b) = 0$ から、$\xi(S) = 0$ で、定義から$\operatorname{Im}\xi\subset S$ である。すなわち、$(S,\xi)$は、グラスマン多様体の余接束の点を定める。
<p>
逆に、$(S,\xi)$ が与えられたとき、$S \cong V$ と同型を選び、$b = V \cong S \hookrightarrow W$, $a = W\to W/S\xrightarrow{\xi} S\cong V$と定める。$b$は単射で、$ab = 0$ であるから、$\mathfrak M$の点を定める。$S\cong V$の同型のとり方は、$\operatorname{GL}(V)$の作用で帳消しされるので、well-definedである。さらに、$b a = \xi$ となり、これは逆写像を定める。

<p><b>命題</b>.
上で作った写像 $\mathfrak M\to T^*\operatorname{Gr}(v,w)$ は、同相写像である。

<p>
上で考えた複体と$T^*\operatorname{Gr}(v,w)$の接空間の関係を考えてみよ。

<p>
次に$\mathfrak M_0$を調べる。上の考察から、べき零錘 $\mathcal N_2$と対応させるのは自然である。そこで写像
$$\mathfrak M_0 \ni [a,b] \mapsto \xi = ba \in \operatorname{End}(W)$$
を考える。$\xi^2 = 0$が成り立つ。また、定義から$\operatorname{rk}\xi\le v$ である。

\begin{enumerate}
\item well-defined であることは、明らか。
\item 連続写像であることは、$\mu^{-1}(0)\to \mathcal N_2$から誘導されていることからOK
\item 全射であること。$\xi$の階数が$r$とすると（$r\le v$）、$S = \operatorname{Im}\xi$と定義して、
$T^*\operatorname{Gr}(r,w)$の点$(S,\xi)$を定める。このとき、$V$を$r$次元の空間 $S$ と補空間 $S'$に分解して、包含写像$i\colon S\to V$ と射影 $p\colon V\to S$を取り、$a = i\circ \xi$, $b = \text{包含写像}\circ p$ と定めれば、$ab=0$ で、$ba=\xi$であるから、$[a,b]\in\mathfrak M$ の像は$\xi$である。
\end{enumerate}

<hr>
<a name="0620"></a><h2>6月20日にやったこと</h2>

先週への記号の補足をする。
$C'_Q = (C'_{Qij})$ を $C'_{Qij} = \delta_{ij} - \# \{h\in Q_1\mid o(h)=i, i(h)=j\}$で定め、その対称化$C_Q = C'_Q + C_Q^{\prime t}$ を導入する。$\dim V = \mathbf v$, $\dim W = \mathbf w$ を使って
$$\begin{split} & \langle \mathbf v, \mathbf w - C'_Q \mathbf v\rangle = \dim \mathbf N - \dim G_V \\ & \langle \mathbf v, 2\mathbf w - C_Q \mathbf v\rangle = \dim \mathbf M - 2\dim G_V\end{split}$$
が成り立っていることに注意しよう。後者は、$\mathfrak M$ の次元に他ならない。

<p>
次に、Jordan quiver を考える。すなわち、頂点は一つで、辺はその頂点から、それ自身に戻るものである。したがって、ベクトル空間 $V$, $W$ を取って、対応する線形写像は、$B_1,B_2\in\operatorname{End}(V)$, $a\in\operatorname{Hom}(W,V)$, $b\in\operatorname{Hom}(V,W)$ となり、moment map の式は、$\mu(B_1,B_2,a,b) = [B_1,B_2]+ab$ である。

<p>
以下の都合上、stable の代わりに、costable、すなわち $T\subset V$ で、 $\operatorname{Im}a$ を含み、$B_1$, $B_2$で不変な部分空間は、$V$自身しかない、と仮定する。

<p>
以下、$\dim W = 1$と仮定する。
<p><b>命題</b>.
$b(\text{$B_1$, $B_2$に関する非可換単項式}) a = 0$が成り立つ。

<p><b>系</b>.
costable ならば $b=0$である。特に、$[B_1,B_2] = 0$が成り立つ。

したがって、
$$\mathfrak M(n,1) = \{ (B_1,B_2,a) \mid [B_1,B_2] = 0, \quad \sum_{k,l\ge 0} \mathbb C B_1^k B_2^l a = V \}/\mathrm{GL}(V)$$
が成り立つ。

<p><b>定理</b>.
$\mathfrak M(n,1)$ は、次の$\mathbb C^2$の$n$点のヒルベルト概型
$$\operatorname{Hilb}^n(\mathbb C^2) = \{ I \subset \mathbb C[x,y] \mid \text{$I$は、イデアルで、商$\mathbb C[x,y]/I$ はベクトル空間として$n$次元である。}\}$$
と自然に全単射を持つ。

実際、$I$に対して、$V = \mathbb C[x,y]/I$, $B_1$, $B_2 = x$, $y$ を掛ける写像、$a = 1\pmod I$ とおけば、$\mathfrak M(n,1)$の点を定める。
<p>
逆に、$B_1$, $B_2$, $a$ に対して、$\mathbb C[x,y]\to V$ を $f(x,y)\mapsto f(B_1,B_2)a$ とおくと、cotability より全射であり、$I = \operatorname{Ker}$ が、$\operatorname{Hilb}^n(\mathbb C^2)$の点を定める。

<p><b>例</b>.
ヒルベルト概形の点の例として
\begin{enumerate}
\item $\mathbb C^2$ の相異なる $n$ 個の点 $p_1, \dots, p_n$ を取ってきたときに、
$$I = \{ f\in\mathbb C[x,y] \mid f(p_1)=\cdots = f(p_n) = 0\}$$
は、$\operatorname{Hilb}^n(\mathbb C^2)$の点である。対応する行列は
$$B_1 = \operatorname{diag}(x_1,\dots,x_n), \quad B_2 = \operatorname{diag}(y_1,\dots,y_n), \quad a = \begin{pmatrix} 1 \\ 1 \\ \vdots \\ 1\end{pmatrix}$$である。

\item $[\lambda:\mu]\in\mathbb P^1$としたときに
$$I = \{ f\in\mathbb C[x,y] \mid f(0) = 0, \quad \mu f_x(0) + \lambda f_y(0) = 0\}$$
とおくと、$\operatorname{Hilb}^2(\mathbb C^2)$の点である。対応する行列は
$$B_1 = \begin{pmatrix}0 & \lambda \\ 0 & 0 \end{pmatrix}, \quad B_2 = \begin{pmatrix}0 & \mu \\ 0 & 0 \end{pmatrix}, \quad a = \begin{pmatrix} 0 \\ 1\end{pmatrix}$$
である。
\end{enumerate}

<p>
次に、$\mathfrak M_0(n,1)$を調べる。
<p><b>定理</b>.
$S^n\mathbb C^2\to \mathfrak M_0(n,1)$を、$(x_1,y_1,x_2,y_2,\dots,x_n,y_n)\pmod{S_n}$ に対して、
$$B_1 = \operatorname{diag}(x_1,\dots,x_n), \quad B_2 = \operatorname{diag}(y_1,\dots,y_n),\quad a = 0, \quad b = 0$$
と定義される写像は、同相写像である。

<h2>
§. Hecke 対応
</h2>
次に、一般の箙に戻り、Hecke対応を導入する。costabilityではなく、stabilityの方を考えるように戻す。
<p>
頂点$i$を固定し、$\alpha_i$を対応する座標ベクトル$\in\mathbb Z^{Q_0}$とし、箙多様体の積 $\mathfrak M(\mathbf v - \alpha_i,\mathbf w)\times\mathfrak M(\mathbf v,\mathbf w)$ を考える。
<p>
その中の部分集合 $\mathfrak P_i(\mathbf v,\mathbf w)$を、
$$\{ ([B^1,a^1,b^1], [B^2,a^2,b^2]) \mid \exists\xi\colon V^1\hookrightarrow V^2, B^2\xi = \xi B_1, a^2 = \xi a^1, b^2\xi = b^1 \}$$
と定める。

<p><b>注意</b>.
\begin{enumerate}
\item $\xi$ は、単射と仮定しなくても、stabilityから自動的に単射となる。
\item $(B^1,a^1,b^1)$, $(B^2,a^2,b^2)$と代表元を固定すると、$\xi$は存在するとすれば、uniqueである。実際、$\xi^a$, $\xi^b$がともに上の式を満たせば、$\operatorname{Im}(\xi^a-\xi^b)$にstabilityを適用して、$\xi^a = \xi^b$を得る。
\end{enumerate}

$\mathfrak P_i(\mathbf v,\mathbf w)$を更に調べるために、次の複体を考える。これは、接空間を計算する複体をmodifyしたものである。

$$\bigoplus_{i\in Q_0}\operatorname{Hom}(V^1_i, V^2_i) \xrightarrow{\sigma}\bigoplus_{h\in Q_1^{\mathrm{dbl}}} \operatorname{Hom}(V^1_{o(h)}, V^2_{i(h)}) \oplus\bigoplus_{i\in Q_0} \operatorname{Hom}(W_i,V^2_i)\oplus\operatorname{Hom}(V^1_i,W_i)\xrightarrow{\tau} \bigoplus_{i\in Q_0}\operatorname{Hom}(V^1_i,V^2_i)\oplus\mathbb C$$
$$\sigma(\xi) = (\xi B^1 - B^2\xi) \oplus \xi a^1 \oplus (-b^2\xi), \qquad \tau(C,\alpha,\beta) = \begin{bmatrix}\varepsilon (B^2 C + C B^1) + \alpha b^1 + a^2\beta\\ \operatorname{tr}(\beta a^1) + \operatorname{tr}(b^2\alpha)\end{bmatrix}$$

\begin{enumerate}
\item これは、複体である。すなわち、$\tau\sigma = 0$が成り立つ。
\item $\sigma$は単射 （線形写像として）
\item $\tau$は全射 （線形写像として）
\end{enumerate}
（3）は、再来週示す。
<p>
よって、$\operatorname{Ker}\tau/\operatorname{Im}\sigma$は、$\mathfrak M(\mathbf v - \alpha_i,\mathbf w)\times\mathfrak M(\mathbf v,\mathbf w)$上のベクトル束で、その階数は
$$\langle\mathbf v^2,\mathbf w\rangle + \langle\mathbf v^1,\mathbf w\rangle - \langle\mathbf v^1,C\mathbf v^2\rangle - 1 = \frac12\left(\dim\mathfrak M(\mathbf v^1,\mathbf w) + \dim\mathfrak M(\mathbf v^2,\mathbf w) - 2 \# \{ h\in Q_1\mid o(h)=i=i(h) \}\right)$$
となる。
<p>
そこで、$\operatorname{Ker}\tau/\operatorname{Im}\sigma$の切断 $s$ を
$$s = (0 \oplus a^2 \oplus - b^1)\pmod{\operatorname{Im}\sigma}$$
で定める。従って、
$\operatorname{Zero}(s) = \mathfrak P_i(\mathbf v,\mathbf w)$である。
\begin{enumerate}
\item $s$の微分は、$\operatorname{Zero}(s)$ 上で全射である。
\end{enumerate}
を再来週示す。したがって、$\mathfrak P_i(\mathbf v,\mathbf w)$は、閉部分多様体であり、その法束は
$\operatorname{Ker}\tau/\operatorname{Im}\sigma$に他ならない。

<p>
実は、$i$をそれ自身に結ぶ辺がないときは、$\mathfrak P_i(\mathbf v,\mathbf w)$は、$\mathfrak M(\mathbf v - \alpha_i,\mathbf w)\times\mathfrak M(\mathbf v,\mathbf w)$のラグランジアン部分多様体であることが知られている。

<hr>
<a name="0704"></a><h2>7月4日にやったこと</h2>

先週の積み残しのうちの $\tau$の全射性の証明のみ与えた。

<h2>
§. 箙多様体の convolution algebra
</h2>

<p><b>事実</b>.
$\pi\colon \mathfrak M(\mathbf v,\mathbf w)\to \mathfrak M_0(\mathbf v,\mathbf w)$ は、properである。
<p>
これは、幾何学的不変式論による定義を考えれば、自動的である。

<p>
$$Z(\mathbf v^1,\mathbf v^2;\mathbf w) = \mathfrak M(\mathbf v^1,\mathbf w)\times_{\mathfrak M_0(\mathbf v^1+ \mathbf v^2,\mathbf w)}\mathfrak M(\mathbf v^2,\mathbf w)$$
とおく。ただし、$\mathfrak M_0(\mathbf v^1,\mathbf w)\to\mathfrak M_0(\mathbf v^1+ \mathbf v^2,\mathbf w)$ は、$0$で拡張する写像で、これを用いて、$\mathfrak M(\mathbf v^1,\mathbf w)\to \mathfrak M_0(\mathbf v^1+\mathbf v^2,\mathbf w)$を定めた。
$\mathfrak M(\mathbf v^2,\mathbf w)\to \mathfrak M_0(\mathbf v^1+ \mathbf v^2,\mathbf w)$ も同様である。

<p>
頂点 $i$ を自分自身と結ぶ辺がない場合は、$\mathfrak P_i(\mathbf v,\mathbf w)$は、$Z(\mathbf v-\alpha_i,\mathbf v;\mathbf w)$ の部分集合になる。

<p>
$\omega\colon \mathfrak M(\mathbf v^1,\mathbf w)\times\mathfrak M(\mathbf v^2,\mathbf w)
\to \mathfrak M(\mathbf v^2,\mathbf w)\times\mathfrak M(\mathbf v^1,\mathbf w)$ を成分の入れ替え写像とする。これは$Z(\mathbf v^1,\mathbf v^2;\mathbf w)$ を$Z(\mathbf v^2,\mathbf v^1;\mathbf w)$に移す。$\mathfrak P_i(\mathbf v,\mathbf w)$の$\omega$による像を${}^\omega\mathfrak P_i(\mathbf v,\mathbf w)$ で表わす。

<p>
$\mathbf w$を固定し、
$$ \prod'_{\mathbf v^1,\mathbf v^2} H_*(Z(\mathbf v^1,\mathbf v^2;\mathbf w))$$
を考える。ここで、$\prod'$ は制限された直積で、各 $\mathbf v^1$を止めたときに有限個の $\mathbf v^2$ を除き
$H_*(Z(\mathbf v^1,\mathbf v^2;\mathbf w))$成分が$0$になっているようなもの、そして$\mathbf v^1$, $\mathbf v^2$を置き換えたときに同じ条件が成り立っているようなものだけを許したものである。

<p>
一般には、無限個の$\mathbf v$について、$\mathfrak M(\mathbf v,\mathbf w)$が空集合でないので、このような技術的な取り扱いが必要であるが、本質的なものではない。しかし、この制限された直積では、合成積がwell-definedであり、また対角線の基本類の和$\sum [\Delta_{\mathfrak M(\mathbf v,\mathbf w)}]$は、制限された直積の元として定まり、合成積に関して $1$ を与える。

<p><b>定理</b>. 箙 $Q=(Q_0,Q_1)$ は、頂点を自分自身に結ぶ辺（edge loop）は、まったく持たないと仮定する。
このとき、$\mathbf U(\mathfrak g_Q)$を $C_Q$ をカルタン行列として定義されるKac-Moody Lie 環の普遍展開環とする。（定義は、すぐ下に述べる。）
<p>
写像 $\Phi$
$$\Phi\colon \mathbf U(\mathfrak g_Q)\to \prod'_{\mathbf v^1,\mathbf v^2} H_*(Z(\mathbf v^1,\mathbf v^2;\mathbf w))$$
を
$$\begin{align} \Phi(E_i) &= \sum_{\mathbf v^2} \pm [\mathfrak P_i(\mathbf v^2,\mathbf w)] \\ \Phi(F_i) &= \sum_{\mathbf v^1} \pm [{}^\omega\mathfrak P_i(\mathbf v^1,\mathbf w)] \\ \Phi(h) &= \sum_{\mathbf v} \sum_i (\dim W_i \Lambda_i - \dim V_i \alpha_i)(h) [\Delta_{\mathfrak M(\mathbf v,\mathbf w)}]\end{align}$$
によって定めると、代数の準同型になる。ここで $\pm$ は、$\mathbf v$, $\mathbf w$に応じて適当に決める符号である。（技術的なので、省略する。）
<p>
なお、$\mathfrak P_i(\mathbf v,\mathbf w)$が$\mathfrak M(\mathbf v-\alpha_i,\mathbf w)\times\mathfrak M(\mathbf v,\mathbf w)$の中間次元の部分多様体であることから、$\Phi$の像は、中間次元の次数のところだけで閉じていることに注意しよう。

<p><b>Kac-Moody Lie環の定義</b>.
$c_Q = (a_{ij})$ とする。Kac-Moody Lie環 $\mathfrak g \equiv \mathfrak g_Q$ を定義するために、まず以下のものを用意する。
\begin{enumerate}
\item 有限次元ベクトル空間 $\mathfrak h$ と、その双対空間 $\mathfrak h^*$ を取る。
\item $\mathfrak h$ の中に、$H_i$, $\mathfrak h^*$ の中に $\alpha_i$ が、各 $i\in Q_0$ に応じて与えられており、それぞれ線形独立であると仮定する。（$\alpha_i$は単純ルートという。）
\item $\alpha_j(H_i) = a_{ij}$ を満たすとする。
\item さらに、$\Lambda_i\in\mathfrak h^*$ であって、$\Lambda_i(H_j) = \delta_{ij}$ を満たすものを取って固定しておく。（基本ウェイトという。）
\end{enumerate}

このとき、$\mathfrak g$は、$\mathfrak h$と、$E_i$, $F_i$ （$i\in Q_0$）で生成されるリー環であって、関係式は
\begin{enumerate}
\item $\mathfrak h$の元は、可換。すなわち、$h$, $h'\in\mathfrak h$ ならば、$[h,h'] = 0$
\item $[h,E_i] = \alpha_i(h) E_i$, $[h, F_i] = -\alpha_i(h) F_i$
\item $[E_i, F_j] = \delta_{ij} H_i$
\item （Serreの関係式） $\operatorname{ad}(E_i)^{1-a_{ij}} (E_j) = 0$,$\operatorname{ad}(F_i)^{1-a_{ij}} (F_j) = 0$が$i\neq j$について成り立つ。

\end{enumerate}
で与えられるものである。普遍展開環は、同様の生成元で、$[x,y] = xy - yx$ と解釈して定義される代数である。

<p><b>注</b>.
$\mathfrak L(\mathbf v,\mathbf w)\subset\mathfrak M(\mathbf v,\mathbf w)$ を、$\pi$による$0$の逆像として定義する。今の、edge loop がないという仮定のもとでは、$\mathfrak L(\mathbf v,\mathbf w)$ はLagrangian 部分多様体（ただし、一般には特異点を持つ）になることが知られている。そのtop degreeのホモロジー群
$\bigoplus_{\mathbf v} H_{\mathrm{top}}(\mathfrak L(\mathbf v,\mathbf w))$は、上の$\Phi$を通じて$\mathfrak g$の表現になるが、可積分最高ウェイト表現で、最高ウェイトが $\sum_i \dim W_i \Lambda_i$ になることが知られている。

<p>
以下、関係式のチェックの概要を説明する。

<p>
（0）
まず $[h, h'] = 0$ （$h,h'\in\mathfrak h$）であるが、これはバカバカしく、$[\Delta_{\mathfrak M(\mathbf v^1,\mathbf w)}]\ast [\Delta_{\mathfrak M(\mathbf v^2,\mathbf w)}] = \delta_{\mathbf b^1,\mathbf v^2} [\Delta_{\mathfrak M(\mathbf v^1,\mathbf w)}]$ から、直ちに分かる。
<p>
（１）
次に $[h,E_i] = \alpha_i(h) E_i$ は、$\Phi(h)$の定義を見て、
$$\begin{align}& \Phi(h) [\mathfrak P_i(\mathbf v,\mathbf w)] = \left(\sum_j \dim W_j \Lambda_j - (\dim V_j \alpha_j - \alpha_i) \right)(h) [\mathfrak P_i(\mathbf v,\mathbf w)]\\ &[\mathfrak P_i(\mathbf v,\mathbf w)]\Phi(h) = \left(\sum_j \dim W_j \Lambda_j - \dim V_j \alpha_j\right)(h) [\mathfrak P_i(\mathbf v,\mathbf w)] \end{align}$$
と、$h$を左から掛けるときと右から掛けるときで、ベクトル空間の次元が $i$ のところで、左から掛けるほうが$1$だけ少ないことを観察すればよい。$[h, F_i] = - \alpha_i(h) F_i$ も同様である。この関係式は、むしろ $\Phi(h)$ を定義するために、どのようにしたらよいかを考えると、ただちに出てくると思ったほうが良い。

<p>
（2）
次に、$E_i$, $F_i$ が局所的にべき零であることを示す。すなわち、$x$ を像の元としたときに $E_i^N x$, $x E_i^N$, $F_i^N x$, $x F_i^N$ は、$N$が十分に大きければ $0$ になる。ただし、一般には$N$は $x$ に依存する。
<p>
これは、$E_i$もしくは $F_i$ で次元が小さくなっていって $\dim V_i < 0$ となってしまう場合は、$\mathfrak M(\mathbf v,\mathbf w)$ が空集合になることから直ちに従う。一方、次元が増えていく方は、次の写像を考える。
$$\bigoplus B_h \oplus b_i \colon V_i \to \bigoplus_{h:o(h) = i} V_{i(h)} \oplus W_i$$
この写像のkernelを$S_i$、その他の $S_j$ を $0$ とおくと、stability condition から $S_i = 0$ でなければならない。ところが、次元が増えていく方でも上の写像の像の方の次元は変わらないから、いつかは $V_i$ の方の次元が像の次元を超えてしまい、単射にはならなくなる。これは、どこかから $\mathfrak M(\mathbf v,\mathbf w)$ が空になることを意味する。

<p>
（3）
次に $i\neq j$ のときに、$[E_i, F_j] = 0$ をチェックする。これは、$[\mathfrak P_i]\ast [{}^\omega\mathfrak P_j]$と、$[{}^\omega\mathfrak P_j]\ast [\mathfrak P_i]$ の計算である。前者の合成積の計算に用いる箙多様体を$\mathfrak M(\mathbf v^1,\mathbf w)\times \mathfrak M(\mathbf v^2,\mathbf w)\times \mathfrak M(\mathbf v^3,\mathbf w)$ とする。$[\mathfrak P_i]\ast [{}^\omega\mathfrak P_j]$ は、$p_{13*}(p_{12}^*[\mathfrak P_i]\cap p_{23}^*[{}^\omega\mathfrak P_j])$である。一方、これと比べるべき $[{}^\omega\mathfrak P_j]\ast [\mathfrak P_i]$ は、第一成分と第三成分は同じで、第二成分だけが違うので、$\mathfrak M(\mathbf v^1,\mathbf w)\times \mathfrak M(\mathbf v^4,\mathbf w)\times \mathfrak M(\mathbf v^3,\mathbf w)$としよう。そうすると、$p_{13*}(p_{14}^*[{}^\omega\mathfrak P_j]\cap p_{43}^*[\mathfrak P_i])$ を計算することになる。
<p><b>主張1</b>.
$p_{12}^{-1}(\mathfrak P_i)\cap p_{23}^{-1}({}^\omega\mathfrak P_j)$は横断的交叉である。
また、$p_{14}^{-1}({}^\omega\mathfrak P_j)\cap p_{43}^{-1}(\mathfrak P_i)$も横断的交叉である。
<p><b>主張2</b>.
同型写像 $\varphi\colon p_{12}^{-1}(\mathfrak P_i)\cap p_{23}^{-1}({}^\omega\mathfrak P_j)\to p_{14}^{-1}({}^\omega\mathfrak P_j)\cap p_{43}^{-1}(\mathfrak P_i)$であって、$p_{13}\circ \varphi = p_{13}$ となるものが存在する。（左辺と右辺の $p_{13}$ は違うものであることに注意。）

<p>
これらが示されれば、主張が従う。主張1の証明は略す。
<p>
主張2は、（$V^1$, $V^3$が固定されて）$V^2$が与えられたときに、$i\neq j$ の仮定から、$V^1$, $V^3$は $V^2$の部分空間として異なることに注意して、$V^4 = V^1\cap V^3$ として定義すると、$\dim V^4 = \dim V^1 - \alpha_j = \dim V^3 - \alpha_i$ になり、ほしい次元のベクトル空間になることに注意して、定義から線形写像 $(B^1,a^1,b^1)$, $(B^2,a^2,b^2)$, $(B^3,a^3,b^3)$が自然に $V^4$の線形写像 $(B^4,a^4,b^4)$を定めることを確かめればよい。逆に、$V^4$が与えられたときには、$V^2 = V^1\oplus V^3/\Delta V^4$ として、$V^2$と、その上の線形写像を定めることができる。これが逆写像を与え、$(B^1,a^1,b^1),(B^3,a^3,b^3)$ は変えていないので、$p_{13}\circ \varphi = p_{13}$は自明である。

<p>
なお、この証明は、$i=j$ であっても、対角線 $\Delta \mathfrak M(\mathbf v,\mathbf w)$の補集合
$Z(\mathbf v,\mathbf v;\mathbf w)\setminus \Delta \mathfrak M(\mathbf v,\mathbf w)$に制限すれば、成り立ち、特に次元を考えて、$[E_i, F_i]$が $[\Delta \mathfrak M(\mathbf v,\mathbf w)]$ の一次結合であるところまでは分かる。原論文では、そのように議論していたが、以下ではあとの論文で用いた手法を紹介する。

<p>
（4）残った $[E_i, F_i] = H_i$ をチェックするために、これは $\mathfrak{sl}(2)$ の関係式と同じであるから、一般の箙多様体と $A_1$型の箙多様体、すなわちグラスマン多様体の余接束を関係させることを考える。グラスマン多様体の余接束の場合は、すでにGinzburgの結果により、$\mathbf U(\mathfrak{sl}(2))$ からの準同型写像が得られており、写像の定義の仕方は、基本的に同じであるから、そこでの関係式から、一般の箙多様体での関係式が導かれるような枠組みを作ればよい。
<p>
そのために、$Z_{12}\subset M_1\times M_2$ を（いつものように、）滑らかな多様体 $M_1$, $M_2$の積の中の閉集合とし、部分多様体 $S_1$, $S_2\subset M_1$, $M_2$を考え、$Z_{12}\cap (S_1\times M_2) \subset S_1\times S_2$を仮定する。つまり、$Z_{12}$ の点の場合、第一成分が $S_1$に入っていれば、自動的に第二成分も $S_2$に入ると言う仮定である。このとき、$Z_{12}^S = Z_{12}\cap (S_1\times M_2)$とおく。
<p><b>定義</b>.
$c_{12}\in H_*(Z_{12})$ と、 $c^S_{12}\in H_*(Z_{12}^S)$ が compatible であるとは、
$$[\Delta_{S_1}]\ast c_{12} = c_{12}^S \ast [\Delta_{S_2}]$$
が成り立つときをいう。ただし、$\Delta_{S_1}$ は、$S_1\times M_1$の中のcorrespondenceと考え、従ってconvolutionは、$S_1\times M_1$, $M_1\times M_2$ の中の correspondence のconvolution として、
左辺が意味を持つ。一方、右辺では $\Delta_{S_2}$ を $S_2\times M_2$の correspondence と考え、従って
$S_1\times S_2$, $S_2\times M_2$ のcorrespondence の convolution として右辺が意味を持つ。両辺はともに、
$S_1\times M_2$ の中の correspondence である。ただし、その台は、作り方から $Z_{12}\cap (S_1\times M_2) = Z_{12}^S$ であって、結果的には仮定から$S_1\times S_2$の中の correspondence になる。

<p><b>命題</b>.
$c_{12}\in H_*(Z_{12})$ と、 $c^S_{12}\in H_*(Z_{12}^S)$ が $c_{23}\in H_*(Z_{23})$ と、 $c^S_{23}\in H_*(Z_{23}^S)$ それぞれ compatible であり、convolution $c_{12}\ast c_{23}$ が定義できるように
$p_{13}$ の $p_{12}^{-1}(Z_{12})\cap p_{23}^{-1}(Z_{23})$への制限が proper であるとする。このとき
$c_{12}\ast c_{23}$ と $c_{12}^S\ast c_{23}^S$ は compatible である。
<p>
証明は、convolution の推移律を何度も使って
$$[\Delta_{S_1}]\ast (c_{12}\ast c_{23}) = ([\Delta_{S_1}]\ast c_{12})\ast c_{23} = (c_{12}^S\ast [\Delta_{S_2}])\ast c_{23} = c_{12}^S \ast ([\Delta_{S_2}]\ast c_{23}) = c_{12}^S \ast (c_{23}^S\ast [\Delta_{S_3}]) = (c_{12}^S\ast c_{23}^S)\ast [\Delta_{S_3}]$$
と容易である。

<hr>
<a name="0711"></a><h2>7月11日にやったこと</h2>

<p><b>例</b>.
$M_1 = M_2$, $S_1 = S_2$ のとき、$\Delta_{M_1}$ と $\Delta_{S_1}$ は、compatible である。
<p>
定義に従い、各自チェックすること。

<p>
この結果を用いるために、まず頂点 $i$ を固定して、運動量写像 $\mu\colon \mathbf M\to \bigoplus_ｊ \mathrm{End}(V_j)$ の $i$ 成分を $\mu_i$ として、$\mu_i^{-1}(0)$ と、$\mu^{-1}(0)$ を比べることを考える。stability　条件については、まずはそれぞれ Quiver 全体で定義されるものを考えておく。すると、
$\mu_i^{-1}(0)$の中の閉部分多様体として $\mu^{-1}(0)$があることになる。
<p>
そこで、$P_i$ を $A_1$型の箙多様体 $\mu_i^{-1}(0)$ における Hecke correspondence とし、$P_i^S$ を
箙多様体 $\mu^{-1}(0)$ におけるHecke correspondenceとする。このとき $[\mathfrak P_i]$ と $[\mathfrak P_i^S]$、また第一、第二成分を入れ替えた $[{}^\omega\mathfrak P_i]$と $[{}^\omega\mathfrak P_i^S]$ も compatible である。

<p>
この結果の証明は難しくないが、例によって、ある写像の微分が全射であることを証明することに帰着されるので省略する。
<p>
せめて、$\mathfrak P_i$ と $\mathfrak P_i^S$, ${}^\omega \mathfrak P_i$ と ${}^\omega \mathfrak P_i^S$について仮定が成立していることのチェックをしておこう。すなわち $([B^1,a^1,b^1], [B^2,a^2,b^2])\in\mathfrak P_i$のとき、$\mu(B^1,a^1,b^1) = 0$ と、$\mu(B^2,a^2,b^2) = 0$が同値であることを示せばよい。 
<p>
仮定から、$i$成分については $\mu_i(B^1,a^1,b^1)$, $\mu_i(B^2,a^2,b^2)$ は共に$0$であることはよいので、他の $j$ 成分について考察すればよいが、$\xi\colon V^1\to V^2$があって、$(B^1,a^1,b^1)$ と $(B^2,a^2,b^2)$ は$\xi$を通じて対応しているので、たとえば $i\xrightarrow{h} j$ のとき、$B^1_h B^1_{\overline{h}} = B^2_h \xi B^1_{\overline{h}}$, $B^2_h B^2_{\overline{h}} = B^2_h \xi B^1_{\overline{h}}$ に注意して、$\mu_j(B^1,a^1,b^1) = 0$と $\mu_j(B^2,a^2,b^2) = 0$ が同値であることがただちに従う。

<p>
また、証明を完結させるためには、$(B^1,a^1,b^1)$, $(B^2,a^2,b^2)$ が $A_1$ 型の Hecke correspondence に入っていて、両者ともに $A_1$ についての stability conditon、すなわち
$\bigoplus_{o(h)=i} B^\alpha_h\oplus b^\alpha_i\colon V_i \to \bigoplus_{o(h)=i} V^\alpha_{i(h)} \oplus W_i$は$\alpha=1$, $2$の両者ともに単射であると仮定して、$Q$についての stability 条件が$(B^1,a^1,b^1)$について成り立つことと、$(B^2,a^2,b^2)$ について成り立つことが同値であることを示す必要が出てくる。$(B^2,a^2,b^2)$がstableならば、その制限として $(B^1,a^1,b^1)$も stable であることは自明であるが、逆方向は自明ではない。stability 条件を壊すような $S\subset V^2$ があったとして、その $\xi(V^1)$との intersection $S' = S\cap \xi(V^1)$ を取ると、$(B^1,a^1,b^1)$ の stability 条件から$S' = 0$、特に $S_j = 0$ （$j\neq i$）が分かり、あとは$\bigoplus_{o(h)=i} B^2_h\oplus b^2_i\colon V^2_i \to \bigoplus_{o(h)=i} V^2_{i(h)} \oplus W_i$の単射性を用いて、$S_i = 0$も従う。
<p>
以上により、$Q$での関係式の証明には、$A_1$での対応する関係式のチェックをおこなえばよいことが分かった。
<p>
次に、今までの構成をさらに精密化することを考える。まず、像の方で候補を見る。ホモロジー群 $\prod' H_*(Z(\mathbf v^1,\mathbf v^2;\mathbf w))$の次数が、中間次元のサイクルに限られていたこと、群の作用を考えていなかったことを鑑みて、$\mathfrak M(\mathbf v,\mathbf w)$ への群の作用を考えてみる。
<p>
すぐに思いつくのは、$\mathbf M$へのスカラー倍による$\mathbb C^\times$-作用である。この作用は、シンプレクティック形式を、ウェイト $2$ で倍することに注意しておく。
<p>
他の作用は、シンプレクティック形式を保つもので、まずは$G_W = \prod_i \mathrm{GL}(W_i)$ である。
<p>
さらに、Jordan箙の場合の箙多様体として $[B_1,B_2,a,b]$ に対して、$[t B_1, t^{-1} B_2, a,　b]$ （$t\in T$) という作用を考えれば、商空間 $\mathfrak M(\mathbf v,\mathbf w)$ に自明でなく
作用する。実際、$\mathbf v^1 = 1$ のときに考えれば、$\mathbb C^2\ni (x,y)$に対して
$(tx, t^{-1}y)$を作用させるものである。
<p>
$A_1$型の箙多様体について、同様の構成$[a,b]\mapsto [t^{-1}a, t b]$ を行っても、$\mathrm{GL}(V)$の作用で吸収されてしまい、商空間である箙多様体への作用は自明になる。
<p>
より一般には、箙をグラフとみたときのサイクルに応じて、そのサイクルの一つの辺 $h$ に対して $B_h$, $B_{\overline{h}}$ を $t$, $t^{-1}$ 倍する作用が定義される。
<p>
$G_W$も含めて、これらの作用の積を$G$ で表し、スカラー倍 $\mathbb C^\times$ と合わせて、$\mathbb G = G\times \mathbb C^\times$ と書く。この群に関する同変Borel-Mooreホモロジー群 $\prod' H^{\mathbb G}_*(Z(\mathbf v^1,\mathbf v^2;\mathbf w))$ は、以前よりも大きな環を与える。
<p>
一方で、生成元の方も次のように増やせる。
<p>
まず、箙多様体の構成 $\mathfrak M = \mu^{-1}(0)^{\mathrm{st}}/G_V$ において、$\mu^{-1}(0)^{\mathrm{st}}$ は $\mathfrak M$ 上の $G_V$ 主束であることに注意して、$G_V$の表現 $G_V\to GL(R)$に応じて付随したベクトル束 $\mu^{-1}(0)^{\mathrm{st}}\times_{G_V} R\to \mathfrak M$が定まることに注意する。表現として、たとえば $G_V\to GL(V_i)$ が一番自然なもので、これは $V_i$ が箙多様体の上で動いてベクトル束を定めていることを意味する。その同変チャーン類 $c_l(V_i)$ は $H^*_{\mathbb G}(\mathfrak M)$の元を定める。また$W_i$は、商空間を取るときに固定されているので、自明なベクトル束と考えることができるが、$G_W$の自明でない作用を持つので、同変チャーン類 $c_l(W_i)$ は $H^*_{\mathbb G}(\mathfrak M)$の$0$でない元である。 
<p>
また、Hecke対応 $\mathfrak P_i$の定義において、$V^2/\xi(V^1)$というベクトル空間は、$1$次元の空間であるが、これが $\mathfrak P_i$ 上で動いていると考えると、$\mathfrak P_i$ 上の直線束 $\mathcal L_i$ が定まる。そこで、
$$c_1(\mathcal L_i)^l\cap [\mathfrak P_i]\in H_{2\dim\mathfrak P_i - 2l}^{\mathbb G}(\mathfrak P_i)$$
が、先の $\Phi(E_i)$, $\Phi(F_i)$の自然な拡張として定義される。$l=0$ のときが、もとのものである。
<p>
これらの元を使うと、箙 $Q$ がedge loopを持たないという仮定のもとで、Kac-Moody Lie環 $\mathfrak g_Q$に付随した Yangian $Y(\mathfrak g_Q)$ とよばれる非可換環から $\prod' H^{\mathbb G}_*(Z(\mathbf v^1,\mathbf v^2;\mathbf w))$への準同型写像が定義される。Yangianの定義関係式は省略するが、ウェイト$2$のスカラー倍の作用を忘れて $G$同変ホモロジー群に変えると、
$\mathfrak g_Q$のカレント代数 $\mathfrak g_Q\otimes\mathbb C[z]$となる。ここで、上の$c_1(\mathcal L_i)^l\cap [\mathfrak P_i]$が、$E_i\otimes z^l$, $F_i\otimes z^l$ に対応する。
<p>
この結果は、中島の同変 K 群における同様の構成を踏まえてなされた、Varagnoloの結果であるが、$\mathfrak{sl}(2) = A_1$への帰着の部分は、すでに紹介したとおりで、あとは $\mathfrak{sl}(2)$の場合には、5月23日の演習問題で使った、点の同変ホモロジーへの表現の中で関係式をチェックすればよい。（この表現はfaithfulであることが知られている。）

<p>
次にJordan箙に対する箙多様体として、Hilbert概形の場合を考える。細かい計算 （最近なされた）については言及しないが、その前段階として、トーラス作用を考える。$T^2 = (\mathbb C^\times)^2$の$\mathbb C^2$への作用を $(x,y)\mapsto (t_1 x, t_2 y)$ で定める。上で導入した作用 $(x,y)\mapsto (ts x, t^{-1}sy)$ の変数を変換したものである。
<p><b>補題</b>.
上の作用から誘導される $\mathrm{Hilb}^k(\mathbb C^2)$ への $T^2$への固定点は、単項式で生成されるイデアルであり、$k$個の箱からなるYoung図形と対応する。

<p>
証明は易しい。多項式の全体 $\mathbb C[x,y]$ を $T^2$作用に関して固有空間分解すると、固有空間は単項式 $x^m y^n$ で張られ、固有値は $t_1^m t_2^n$ である。特に、$(m,n)\neq (m',n')$ ならば固有値は異なる。従って、$\mathbb C[x,y]$ の部分空間が $T^2$作用で保たれるためには、単項式の空間の直和で書けていなければならない。さらに、これがイデアルになることを考えれば、Young図形と対応することは明らかである。

<p>

特に、$\mathrm{Hilb}^k(\mathbb C^2)$ のオイラー数は、$k$の分割数であることが従う。

<p>
さらに、同変ホモロジーで合成積を計算するためには、固定点における接空間の同変オイラー類の計算が必要である。これは、いろいろな計算の仕方が知られているが、次の公式が成り立つ。

<p><b>補題</b>.
ヤング図形$\lambda$の箱 $s$ に対して、その leg length, arm length を $l(s)$, $a(s)$ で表す。このとき接空間の同変オイラー類は
$$\prod_{s\in\lambda} (\varepsilon_1 (l(s)+1) - \varepsilon_2 a(s))(-\varepsilon_1 l(s) + \varepsilon_2(a(s)+1))$$ 
で与えられる。ただし、$\varepsilon_1$, $\varepsilon_2$ は、$t_1$, $t_2$ に対応する、同変コホモロジー環の生成元である。

<hr>
<a name="0718"></a><h2>7月18日にやったこと</h2>
<h2>
§. アファイン・グラスマン多様体
</h2>
（cf. Zhu <a href="http://arXiv.org/abs/1603.05593">1603.05593</a>)

$G$ を複素簡約群とする。（親しみがない人は、$GL(n)$ としてよい。）
$\mathcal K = \mathbb C((z))$, $\cO = \mathbb C[[z]]$ を
形式的Laurent級数のなす体、形式的べき級数のなす環とする。$\mathcal K$, $\cO$-valued point として $G_{\mathcal K}$, $G_{\cO}$ が定義される。

<p>
アファイン・グラスマンを $\mathrm{Gr}_G = G_{\mathcal K}/G_{\cO}$ と定義する。実は、この空間は ind-scheme の構造を持つことが知られているが、とりあえず集合として扱い、次第にトポロジーを入れていく。
<p>
\begin{enumerate}
\item $\mathrm{Gr}_G$ は、有限次元の部分旗多様体 $G/P$ の類似と思うことが出来る。通常のグラスマン多様体 $G(k,n)$ は、$GL(n)/P$ と表されるが、$P$ は、1 parameter部分群 $\begin{pmatrix} t & 0 \\ 0 & 1\end{pmatrix}$ を用いて $P = \{ g\in GL(n) \mid \exists\lim_{t\to 0} \begin{pmatrix} t & 0 \\ 0 & 1\end{pmatrix} g \begin{pmatrix} t^{-1} & 0 \\ 0 & 1\end{pmatrix}\}$ と特徴付けられるが、同様に 1 parameter 部分群から定義されるのが、放物的部分群で、商空間 $G/P$ が、部分旗多様体である。これを、形式的に $G_{\mathcal K}$ に対して、$\{ g(z)\in G_{\mathcal K} \mid \exists\lim_{t\to 0} g(tz) \}$ としてみると、$G_{\cO}$ を形式的な放物部分群としてえて、$\mathrm{Gr}_G = G_{\mathcal K}/G_{\cO}$が、部分旗多様体に見えてくる。

\item $K$を$G$の極大コンパクト部分群とする。（$G = GL(n)$ のときは、$K = U(n)$ である。）
このとき $\Omega K$ を based loop 空間、すなわち $\{ f\in C^\infty(S^1,K) \mid f(1) = e\}$ と定義する。ここで、$S^1$は $\mathbb C^\times$ の中に入っているものとする。
$\Omega K$ は、$C^\infty(S^1,K)/K$ と表わすこともでき、そうすると、$G/P = K/(P\cap K)$ の類似が $C^\infty(S^1,K)/K$ と見ることができる。実は、$\mathrm{Gr}_G$と$\Omega K$ はホもトピックであることが知られている。
\end{enumerate}

特に、2の帰結として $\pi_0(\mathrm{Gr}_G) = \pi_0(\Omega K) = \pi_1(K) = \pi_1(G)$ が分かる。我々が興味あるのは、$\pi_1(G)$ が大きな群であり、たとえば $G = \mathbb C^\times$, $GL(n)$ などが重要である。

<p>
$T$ を $G$の極大トーラスとする。$G=GL(n)$ のときは、$T$は対角行列の全体である。
<p><b>補題</b>.
$T$作用に関する固定点集合$\mathrm{Gr}_G^T$は、$\mathrm{Gr}_T$である。
<p>
$Y = \mathrm{Hom}_{\mathrm{grp}}(\mathbb C^\times,T)$ をコウェイト格子という。以下、すぐに見るように重要な役割を果たす。$\lambda\in Y$ は、$\mathbb C^\times$ から $T$への写像とみなせるので、$T_{\mathcal K}$ の点と考え、包含写像 $T_{\mathcal K}\to G_{\mathcal K}$ と、射影 $G_{\mathcal K}\to \mathrm{Gr}_G$ を通じて、$\mathrm{Gr}_G$ の点を定める。これも $\lambda$で表わす。

<p><b>事実</b>.（アファイン・グラスマン多様体のSchubert胞体分割）
\begin{enumerate}
\item $\mathrm{Gr}_G = \bigsqcup_{\text{$\lambda$ は、dominant coweight}} G_{\cO}\lambda$ と軌道分解する。以下、軌道$G_{\cO}\lambda$を $\mathrm{Gr}^\lambda_G$と表わす。

\item $\mathrm{Gｒ}_G^\lambda$ は、$G/P_\lambda$ 上のベクトル束である。ここで、
$P_\lambda=\{ g\in G \mid \exists\lim_{t\to 0} \operatorname{Ad}(\lambda(t))g\}$ は、放物的部分群であり、$G/P_\lambda$ は部分旗多様体である。

\item $\overline{\mathrm{Gr}_G^\lambda} \subset \mathrm{Gr}_G^\mu$ は、
$\lambda\ge\mu$ が、dominance orderに関して成り立つことと同値である。

\item $\overline{\mathrm{Gr}_G^\lambda}$は、有限次元の通常のschemeの構造を持つ。
\end{enumerate}

この結果の類似の有限次元の状況を $G(k,n) = GL(n)/P$ への $P$の左からの掛算による作用の場合で考えてみる。$G(k,n)$ を $\mathbb C^n$ の $k$次元部分空間 $S$ の全体と見ると、$S\cap \mathbb C^k$ の次元 （$\lambda$ とする）により、$P$軌道はパラメトライズされ、
軌道 $O(\lambda)$ から $S\cap \mathbb C^k$, $S/S\cap \mathbb C^k$ により、
$G(\lambda,k)\times G(k-\lambda,n-k)$ への射影が定めるが、これはベクトル束である。
<p>
アファイン・グラスマン多様体のときに戻る。$\mathbb C^\times$のループ・ローテーションによる作用 $\mathbb C^\times\ni t; [g(z)] \mapsto [g(tz)]$ を考える。この作用に関する固定点集合は、based ループ空間 $\Omega K = \{ f(z) | f(1) = e\}$ で考えれば、$f(tz) = f(t)f(z)$ となって、$\mathrm{Hom}_{\mathrm{grp}}(S^1,K)$ の元であることを意味する。$K$ の共役作用によって、対角化し、dominant coweight $\lambda$ を固定点集合の連結成分の中から取ってくると、$\mathrm{Hom}_{\mathrm{grp}}(S^1,K)$ は、部分旗多様体 $G/P_\lambda$ と同型になる。

<p>
$G=T$のときに考えると、$T_{\cO}$ の $T_{\mathcal K}/T_{\cO}$ への作用は、$T$が可換であることから自明である。したがって、軌道分解は $T_{\mathcal K}/T_{\cO}$ の分解に他ならず、今の場合、$\mathrm{Gr}_T = \mathrm{Hom}_{\mathrm{grp}}(\mathbb C^\times, T)$ となる。

<h3>
§. 同変（コ）ホモロジー群に関する注意
</h3>

同変ホモロジー群を、コンパクト群 $U(n)$ による作用で考えていたが、複素化 $GL(n)$ の作用についても、$S^{\mathbb C}(n,N) = \{ \text{linear $n$-frames in $\mathbb C^N$}\}$ を $S(n,N)$ の代わりに用いて定義することができる。
<p>
また、$GL(n)$ の閉部分群 $G$ についても、同じ $S^{\mathbb C}(n,N)$を用いて定義できる。
<p>
この拡張は、自明であり、$H^{GL(n)}_*(X) = H^{U(n)}_*(X)$ が成り立つ。たとえば、
$S^{\mathbb C}(n,N)/GL(n)$, $S(n,N)/U(n)$ は、ともにグラスマン多様体 $G(k,n)$ であるから、$H^*_{GL(n)}(\mathrm{pt}) = H^*_{U(n)}(\mathrm{pt})$ がチェックできる。

<h2>
§. variety of triples
</h2>

$\mathbf N$ を、$G$の有限次元表現とする。ここでは、$\mathbf N = 0$ も許す。このとき、$$\mathcal T = G_{\mathcal K} \times_{G_{\cO}} \mathbf N_{\cO}$$ と定義する。ただし、$\mathbb N_{\cO}$ は、$\mathbb N$ に値を持つ形式的べき級数の全体である。これは、$\mathrm{Gr}_G = G_{\mathcal K}/G_{\cO}$ 上の、$\mathbf N_{\cO}$ をファイバーとするベクトル束である。ただし、その階数は無限であることに注意しておく。
<p>
$\mathcal T$の閉部分集合として
$$\mathcal R = \{ [g,s] = [g(z), s(z)] \in\mathcal T \mid g(z)s(z)\in\mathbb N_{\cO}\}$$
と定義する。$g(z)$ は、原点に極を持つので、$g(z)s(z)$ は、$s(z)$ が極を持たなかったとしても、極を持ちうる。その極がない、というのが、条件$g(z)s(z)\in\mathbf N_{\cO}$の意味である。$\mathcal R$ を variety of triple とよぶ。（pair $g$, $s$ にも関わらず、triple とよぶのは、もともとの正しい定義が triple であるからによる。） また、$\mathcal R = \{ ([g],s')\in \mathrm{Gr}_G\times\mathbf N_{\cO} \mid g^{-1}s'\in\mathbf N_{\cO}\}$ という表示もよく用いる。$s' = gs$ という対応で、もとの表示と一致する。
<p>
射影 $\mathcal R\to\mathrm{Gr}_G$ を $\pi$ で表わす。$[g]\in\mathrm{Gr}_G$ に対して、逆像$\pi^{-1}([g])$は、$g\mathbf N_{\cO}\cap \mathbf N_{\cO}$ で、ベクトル空間である。ただし、$g$を動かすと、その`次元’は変化してしまうので、ベクトル束ではない。ここで、$g\mathbf N_{\cO}\cap \mathbf N_{\cO}$は無限次元であるから、次元が変化するといっても注意が必要であるが、$g\mathbf N_{\cO}/g\mathbf N_{\cO}\cap \mathbf N_{\cO}$を考えると、これは $\mathcal T$ と $\mathcal R$ の差を比較するもので、有限次元であることから、その次元が変化していることを意味している。
<p>
定義が導入された（安直な）理由を説明する。$\mathcal T\to \mathbf N_{\mathcal K}$ を $[g,s]$ に対して、$gs$を対応させる写像とする。この写像の逆像は、$\mathrm{Gr}_G$ の閉部分集合であって、$\mathrm{Gr}_G$が旗多様体の類似であったことを思い出すと、これは固有写像であり、ファイバー積 $\mathcal T\times_{\mathbf N_{\mathcal K}}\mathcal T$と、同変ホモロジー $H^{G_{\mathcal K}}_*(\mathcal T\times_{\mathbf N_{\mathcal K}}\mathcal T)$ を考えて、convolution algebraを定義ができるのではないか、と期待ができる。しかし、この定義は、無限次元度が高く、そのまま正当化することをせず、$G_{\mathcal K}\times_{G_{\cO}}\mathcal R = \mathcal T\times_{\mathbf N_{\mathcal K}}\mathcal T$ （ただし、対応は $[g_1, [g_2,s]]\mapsto ([g_1, g_2s], [g_1g_2,s])$ で与えられる）と、同変ホモロジー群のinduction $H^{G_{\cO}}_*(\mathcal R) = H^{G_{\mathcal K}}_*(\mathcal T\times_{\mathbf N_{\mathcal K}}\mathcal T)$を用いて、前者に有限次元近似を適用することで、定義を行った。
<p>
$\mathcal R$ は、次の二つの理由で無限次元である。
\begin{enumerate}
\item $\mathrm{Gr}_G$ が無限次元である。
\item $\mathbf N_{\cO}$ は無限次元である。
\end{enumerate}

1. については、上に述べたように、$\overline{\mathrm{Gr}_G^\lambda}$ を考えて、あとで $\lambda$に関する極限を取って扱うことができる。$\pi^{-1}(\mathrm{Gr}_G^\lambda) = \mathcal R_\lambda$, $\pi^{-1}(\overline{\mathrm{Gr}_G^\lambda}) = \mathcal R_{\le\lambda}$ であらわす。
<p>
2. を扱うために、$\mathcal T$ の truncated 版 $G_{\mathcal K}\times_{G_{\cO}}\mathbf N_{\cO}/z^d \mathbf N_{\cO}$ を考えてみる。これは、有限階数のベクトル束である。この中で
$\mathcal R$のtruncated版を同様に考えることができ、各 $[g]$ を止めて、もとのものとの比較写像
$$g \mathbf N_{\cO}/g\mathbf N_{\cO}\cap \mathbf N_{\cO}\to g (\mathbf N_{\cO}/z^d\mathbf N_{\cO})/g(\mathbf N_{\cO}/z^d\mathbf N_{\cO})\cap (\mathbf N_{\cO}/z^d\mathbf N_{\cO})$$
を考えると、これは$d$が十分に大きければ、同型である。（$g$の極の位数は有限であるから、$g\mathbf N_{\cO}$ が $\mathbf N_{\cO}$ に入るかどうかは、$\mathbf N_{\cO}$ の展開の最初の方の項だけで決まってしまう条件である。）よって、$\overline{\mathrm{Gr}_G^\lambda}$ の逆像 $\mathcal R_{\le\lambda}$ に制限すると、$d$を動かしていくと、十分に大きな $d$ からは、ベクトル束の射影による引き戻し写像がホモロジー群の同型写像を誘導し、$H_*(\mathcal R_{\le\lambda})$が$d$の取り方によらずに well-defined になることを意味する。また、$\mathcal R_{\le\lambda}$に $G_{\cO}$ は有限次元の商を通じて作用し、同変ホモロジー群を考えるときには、商によらずに同型になることも分かり、$H^{G_{\cO}}_*(\mathcal R_{\le\lambda})$ が well-defined となる。その極限として$H^{G_{\cO}}_*(\mathcal R)$ が定義される。
<p>
ただし、引き戻し写像を使うときに、ホモロジーの次数を動かす必要性から、次数は$\mathcal T$との比較で定めないといけない。たとえば、coweight $0$ におけるファイバーは $\mathcal R$, $\mathcal T$ともに同じであるが、その基本類の次数は$0$であると約束されている。このように定めるので、一般に次数は、プラスにもマイナスにもなりうる。
<p>
$\mathcal R_{<\lambda}$ を$\lambda$よりも真に小さな coweightsの $G_{\cO}$-軌道の和の逆像とする。これは、$\mathcal R_{\le\lambda}$ の閉部分集合で、補集合は $\mathcal R_\lambda = \pi^{-1}(\mathrm{Gr}_G^\lambda)$である。このとき、射影 $\mathcal R_\lambda\to \mathrm{Gr}_G^\lambda$ がベクトル束であること、$\mathrm{Gr}_G^\lambda\to G/P_\lambda$ がやはりベクトル束であること、$H^G_*(G/P_\lambda) = H^{P_\lambda}_*(\mathrm{pt})$ が奇数次のホモロジーを持たないことから、$H^*_{G_{\cO}}(\mathcal R_\lambda)$ がやはり奇数次のホモロジーを持たない。また $H^*_G(\mathrm{pt})$ 上自由であることも$H^G_*(G/P_\lambda)$がそうであることから分かる。すると、帰納法により空間対の長完全列は
$$0\to H_*^{G_{\cO}}(\mathcal R_{<\lambda})\to H^{G_{\cO}}_*(\mathcal R_{\le\lambda}) \to H^{G_{\cO}}_*(\mathcal R_\lambda) \to 0$$
という短完全列に分裂し、すべて奇数次のところで消えていることも従う。
<p><b>定理</b>.
\begin{enumerate}
\item $H^{G_{\cO}}_*(\mathcal R)$ は、$H^*_G(\mathrm{pt})$ 上自由で、奇数次のホモロジーを持たない。
\item $H^{G_{\cO}}_*(\mathcal R)$は、フィルトレーション $\{ H^*_{G_{\cO}}(\mathcal R_{\le\lambda}) \}_\lambda$ を持ち、associated graded は $\bigoplus_\lambda H^{G_{\cO}}_*(\mathcal R_\lambda) = \bigoplus_\lambda H^{P_\lambda}_{*+d_\lambda}(\mathrm{pt})$ と同型である。
\end{enumerate}

ここで、ホモロジーの次数のshift $d_\lambda$は具体的に計算が可能であるものであることに注意しておく。

<hr>
<a name="0724"></a><h2>7月24日にやったこと</h2>
<h2>
§. convolution product on $H^{G_{\cO}}_*(\mathcal R)$
</h2>

$H^{G_{\cO}}_*(\mathcal R) = H^{G_{\mathcal K}}_*(\mathcal T\times_{\mathbf N_{\mathcal K}}\mathcal T)$を形式的に用いると、後者にconvolution productを $p_{13*}(p_{12}^*(\ )\cap p_{23}^*(\ ))$ で定義できることから、$H^{G_{\cO}}_*(\mathcal R)$ にも convolution productが定義されることが期待できる。これを実際に厳密に行って
$$\ast\colon H^{G_{\cO}}_*(\mathcal R)\otimes H^{G_{\cO}}_*(\mathcal R)\to H^{G_{\cO}}_*(\mathcal R)$$
を、Braverman-Finkelberg-Nakajimaで定義した。後者の定義が well-defined であることが不明なこと、$\mathcal T$がsmooth であることを使わなければ、intersection productが定義できないが、それは$\overline{\mathrm{Gr}^\lambda_G}$ が特異点を持つことから慎重でなければならないこと、などから$H^{G_{\mathcal K}}_*(\mathcal T\times_{\mathbf N_{\mathcal K}}\mathcal T)$にconvolution product が定義できるかどうかは、現時点では不明である。（ただし、Varagnolov-Vasserotは特別な場合であるが、後者に近い定義を行っているようである。）

<p>

次の図式を考える。
$$\begin{array}{ccccccc} \mathcal T\times \mathcal R & \xleftarrow{p} & G_{\mathcal K}\times \mathcal R & \xrightarrow{q} & G_{\mathcal K}\times_{G_{\cO}}\mathcal R & \xrightarrow{m} & \mathcal T\\ \cup && \cup && \cup && \cup\\ \mathcal R\times \mathcal R & \xleftarrow{} & p^{-1}(\mathcal R\times\mathcal R) & \xrightarrow{} & qp^{-1}(\mathcal R\times\mathcal R)& \xrightarrow{} & \mathcal R\end{array}$$
ただし、$p(g_1, [g_2,s]) = ([g_1, g_2s], [g_2,s])$, $q(g_1,[g_2,s]) = [g_1,[g_2,s]]$,
$m([g_1,[g_2,s]]) = [g_1g_2, s]$ である。$[\ ,\ ]$ は群作用による同値類を表わす。上の図式において、$\mathcal R\times\mathcal R$から出発すると、$g_1g_2s\in\mathbf N_{\cO}$ であることから、一番右で、$\mathcal R$に入ることに注意されたい。
<p>
ここで、convolution productを
$$c_1 \ast c_2 = m_*(q^*)^{-1} p^*(c_1\otimes c_2)$$
により定義する。$m$はproperであるから、$m_*$は定義され、$q$は、$G_{\cO}$ による商であるから、$H^{G_{\cO}}_*(qp^{-1}(\mathcal R\times\mathcal R))\xrightarrow{q^*} H^{G_{\cO}\times G_{\cO}}(p^{-1}(\mathcal R\times\mathcal R))$は同型であり、$(q^*)^{-1}$ は定義されている。よって、上の定義で非自明なのは、$p^*$ の定義である。まず、
$$p^*\colon H^{G_{\cO}}_*(\mathcal T)\otimes_{\mathbb C} H^{G_{\cO}}_*(\mathcal R)\to H^{G_{\cO}\times G_{\cO}}_*(G_{\mathcal K})\otimes_{H^*_G(\mathrm{pt})} H^{G_{\cO}}_*(\mathcal R)$$
がwell-definedであることを見よう。第二成分 $H^{G_{\cO}}_*(\mathcal R)$については、$G_{\mathcal K}\times\mathcal R\to \mathcal R$が単なる射影であるから、
$$H^{G_{\cO}}_*(\mathcal R)\to H^*_{G_{\cO}\times G_{\cO}}(G_{\mathcal K})\otimes_{H^*_G(\mathrm{pt})} H^{G_{\cO}}_*(\mathcal R)$$
が定義されていることに注意しよう。テンソル積の第一成分が、ホモロジーでなくコホモロジーであることがポイントである。一方、第一成分の$H^{G_{\cO}}_*(\mathcal T)$については、$p$の第一成分が$G_{\mathcal K}\times\mathcal R\to G_{\mathcal K}\times\mathbf N_{\cO}\to G_{\mathcal K}\times_{G_{\cO}}\mathbf N_{\cO} = \mathcal T$と分解されることに注意して、$$H^{G_{\cO}}_*(\mathcal T)\xrightarrow{\cong} H^{G_{\cO}\times G_{\cO}}_*(G_{\mathcal K}\times \mathbf N_{\cO}) \xrightarrow[PD]{\cong} H^{G_{\cO}\times G_{\cO}}_*(G_{\mathcal K})\otimes_{H^*_G(\mathrm{pt})} H^*_{G_{\cO}}(\mathbf N_{\cO})\xrightarrow{} H^{G_\cO\times G_{\cO}}_*(G_{\mathcal K})\otimes_{H^*_G(\mathrm{pt})} H^*_{G_{\cO}}(\mathcal R)$$
となることに注意する。ここで、真ん中のPDは、$\mathbf N_{\cO}$ が滑らかであることから、Poincare 双対を用いた。ここで、ホモロジー群からコホモロジー群に移ると、引き戻し写像が定義されることが、ミソである。
<p>
実際にconvolution積の定義に必要なものは、$$p^*\colon H^{G_{\cO}}_*(\mathcal R)\otimes_{\mathbb C} H^{G_{\cO}}_*(\mathcal R)\to H^{G_{\cO}\times G_{\cO}}_*(p^{-1}(\mathcal R\times\mathcal R))$$
なので、もうひと工夫が必要であるが、これはconstructible sheafの導来圏の理論（Kashiwara-Schapira参照）を用いて、dualizing complex $\omega$ により、$p^*\omega_{\mathcal T\times\mathcal R}\cong \omega_{G_{\mathcal K}\times\mathcal R}$ を上と同様の議論で構成し、これに関する pull-back with support を考えればよい。この部分の議論は、完全に初等的とはいえないが、雑にいうと、上で定めた $p^*\colon H^{G_{\cO}}_*(\mathcal T)\otimes_{\mathbb C} H^{G_{\cO}}_*(\mathcal R)\to H^{G_{\cO}\times G_{\cO}}_*(G_{\mathcal K})\otimes_{H^*_G(\mathrm{pt})} H^{G_{\cO}}_*(\mathcal R)$を台付きで考えたものととらえればよい。

<p><b>定理１</b>.
$H^{G_{\cO}}_*(\mathcal R)$ は、単位元 $[\mathcal R_0]$ （＝$\pi\colon\mathcal R\to\mathrm{Gr}_G$ の原点 $0 = [z^0]\in\mathrm{Gr}_G$におけるファイバーの基本類）をもつ、次数付き結合的代数である。
<p>
ただし、次数は、ホモロジー次数である。
<p>
この証明は、自明ではないが、convolution product の結合律の証明の、標準的な議論である。
<p>
一方で、次の定理は驚きである。
<p><b>定理2</b>.
この積は可換である。

<br>
convolution product で作られる代数は、今まで見てきたように非可換なものであり、だからこそ表現論にとって興味深い対象を与えてきた。可換環の表現論は、表現論の立場からは興味がない対象であるから、可換環が convolution でできてしまうのは、想定外のことである。
<p>
にも関わらず、すぐに見るように、非可換変形をパラレルに作ることができ、そうすると非可換なものと可換なものが同時にできるので、いろいろと調べやすくなり、見通しがよいのがこの構成法の特徴になっている。
<p>
定理2の証明は、計算によるものであり、あとで与えるが、いささか人工的であることは否めない。
<p><b>定義</b>.
$\mathrm{Spec} H^{G_{\cO}}_*(\mathcal R)$ をクーロン枝といい、$\mathcal M_C \equiv \mathcal M_C(G,\mathbf N)$ であらわす。
<p>
これは、もともと理論物理学の超対称性ゲージ理論の研究であらわれたクーロン枝を数学的に厳密に定義しようとして、発見されたものである。
<p>
あとで証明するように、$H^{G_{\cO}}_*(\mathcal R)$は有限生成であって、整なので、そのspectrumは既約なアファイン多様体（ただし一般には特異点はもつ）になる。また、これは証明することはできないが、正規であることも示されている。
<h2>
§. 量子化
</h2>
$\mathbb C^\times$をループ・ローテーションとして$\cO = \mathbb C[[z]]$ に、$z\mapsto \lambda z$ により作用させる。これは、$\mathcal K$, $G_{\mathcal K}$, $G_{\cO}$, $\mathrm{Gr}_G$, $\mathcal T$, $\mathcal R$ たちに同様に作用を引き起こす。そこで同変ホモロジー群を $H^{G_{\cO}\rtimes\mathbb C^\times}_*(\mathcal R)$ として、上とまったく同じ方法で convolution productを定義する。すると、これはやはり次数付き結合的代数になる。
<p>
以下、この$\mathbb C^\times$に関する点の同変コホモロジー $H^*_{\mathbb C^\times}(\mathrm{pt})$ の標準的な生成元を $\hbar$ であらわす。すなわち、$H^*_{\mathbb C^\times}(\mathrm{pt})　= \mathbb C[\hbar]$である。すぐに下にみるように、これは量子化の変数とみなせ、プランク定数の記号 $\hbar$をもちいることは自然である。
<p>
上の非可換環を用いると、$H^{G_{\cO}}_*(\mathcal R)$ には、ポアソン括弧が次のようにして定義される。
$$\{ f,g \} := \left.\frac{[\tilde f,\tilde g]}{\hbar}\right|_{\hbar = 0}$$
ここで、$\tilde f$, $\tilde g$ は、$\hbar=0$で$f$, $g$に一致するような$H^{G_{\cO}\rtimes\mathbb C^\times}_*(\mathcal R)$への持ち上げで、$H^{G_{\cO}\rtimes\mathbb C^\times}_*(\mathcal R)$が先週と同じ議論で、$H^*_{G\times\mathbb C^\times}(\mathrm{pt})$上で自由なことから存在が保証される。さらに、$\{f, g\}$は持ち上げ$\tilde f$, $\tilde g$のとり方にはよらず、well-definedである。<p>

																													      おそらく示す時間はないが、$\{\ ,\ \}$ は、$\mathcal M_C$ のregular locus ではsymplectic structureを定めることが知られている。
<p>
<b>命題</b>.
																													      $H^*_{G\times\CC^\times}(\mathrm{pt})\to H^*_{G\times\CC^\times}(\mathrm{pt})\cdot 1\subset H^{G_{\cO}\rtimes\CC^\times}_*(\mathcal R)$ は、可換な部分代数である。<p>
																													      <b>系</b>.
																													      $H^*_G(\mathrm{pt})\subset H^{G_\cO}_*(\mathcal R)$は、Poisson 可換な部分代数である。
																													      <p>
																													      従って、$\varpi\colon \mathcal M_C\to \mathrm{Spec} H^*_G(\mathrm{pt})$ を誘導する。
																													      $G=U(n)$の場合に説明したが、$H^*_G(\mathrm{pt})$ は、$\CC[\mathfrak t]^W$ である。ただし、$\mathfrak t$ は$G$の極大トーラス$T$のリー環であり、$W$はワイル群である。よって、$\mathrm{Spec} H^*_G(\mathrm{pt}) = \mathfrak t/W$である。右辺は、ベクトル空間 $\CC^\ell$ （$\ell$ は$G$の階数）であることはよく知られている。$G=GL(n)$のときは、対称多項式の全体の環が、初等対称多項式の多項式環であることによる。

あとで示すように、
																																		    $$\begin{array}{ccc} \mathcal M_C & \dashrightarrow & (\mathfrak t\times T^\vee)/W\\ \varpi\downarrow & & \downarrow{p_1} \\ \mathfrak t/W & = & \mathfrak t/W\end{array}$$
という図式を可換にする双有理写像 $\mathcal M_C\dashrightarrow (\mathfrak t\times T^\vee)/W$ が構成される。ここで、$T^\vee$ は$T$の双対トーラスである。特に、$\mathcal M_C$の次元は、$2\ell = 2\dim T$であり、$\varpi$の一般のファイバーは$T^\vee$であり、$\varpi$の各成分はPoisson 可換である。これは、Liouvilleの意味で$\varpi$が可積分系であることを意味する。

<p>
<b>命題</b>.
$\iota\colon \mathcal R\to\mathcal T$を包含写像、$z\colon \mathrm{Gr}_G\to \mathcal T$を$0$切断の包含写像とする。このとき $H^{G_{\cO}}_*(\mathcal R)\xrightarrow{z^*\iota_*}H^{G_\cO}_*(\mathrm{Gr}_G)$ は、代数の準同型であり、かつ単射である。
<p>
<b>証明</b>. 図式
$$\begin{array}{ccccccc} \mathcal T\times \mathrm{Gr}_G & \xleftarrow{p} & G_{\mathcal K}\times \mathrm{Gr}_G & \xrightarrow{q} & G_{\mathcal K}\times_{G_{\cO}}\mathrm{Gr}_G & \xrightarrow{m} & \mathrm{Gr}_G\end{array}$$
を考える。convolution productを同様に定義すると$\ast\colon H^{G_\cO}_*(\mathcal R)\otimes H^{G_\cO}_*(\mathrm{Gr}_G)\to H^{G_\cO}_*(\mathrm{Gr}_G)$が定まり、
$H^{G_\cO}_*(\mathrm{Gr}_G)$ が $H^{G_\cO}_*(\mathcal R)$加群であることが示される。（積の結合性の証明と同じ）このとき、$H^{G_\cO}_*(\mathrm{Gr}_G)$の単位元 $1$ を右からかけることが、$z^*\iota_*$ と等しいことは容易に観察されるので、あとはfomral な計算で、最初の主張が示される。
<p>
第二の主張については、$z^*$ は、Thom同型だから $\iota_*$ について証明すればよいが、$H^{G_\cO}_*(\ ) = H^{T_\cO}_*(\ )^W$ と、局所化定理
$$\begin{array}{ccc} H^{T_\cO}_*(\mathcal R^T)\otimes_{H^*_T(\mathrm{pt})}\mathrm{Frac} & \xrightarrow{\cong} & H^{T_\cO}_*(\mathcal R)\otimes_{H^*_T(\mathrm{pt})}\mathrm{Frac} \\ \downarrow & & \downarrow\iota_* \\ H^{T_\cO}_*(\mathcal T^T)\otimes_{H^*_T(\mathrm{pt})}\mathrm{Frac} & \xrightarrow{\cong} & H^{T_\cO}_*(\mathcal T)\otimes_{H^*_T(\mathrm{pt})}\mathrm{Frac}\end{array}$$
と$H^{T_\cO}_*(\mathcal R)$ が $H^*_T(\mathrm{pt})$上自由であることを合わせて、
左側の下向き矢印が同型であることをいえばよいが、これは$\mathcal R^T = \mathcal T^T = \mathrm{Gr}_T\times (\mathbf N^T)_{\cO}$ から明らかである。
<h2>
§.群がアーベリアンの場合
</h2>
$G = \CC^\times$とする。$\mathrm{Gr}_G = \mathrm{Hom}_{\mathrm{grp}}(\CC^\times,\CC^\times) \cong \mathbb Z$ である。よって
$$\mathcal T = \bigsqcup_\lambda z^\lambda \mathbf N_\cO, \qquad \mathcal R = \bigsqcup_\lambda z^\lambda\mathbf N_\cO\cap \mathbf N_\cO$$
となることに注意しておく。$r^\lambda$ を $\lambda\in\mathrm{Gr}_G\cong \mathbb Z$ 上のファイバーの基本類とする。

<p><b>例1</b>.
$\mathbf N = 0$ とする。このとき、$\mathcal T = \mathcal R = \mathrm{Gr}_G$ である。よって、
$$H^{G_\cO}_*(\mathcal R) = \bigoplus_\lambda H^{\CC^\times}_*(\{ \lambda\}) = \bigoplus_\lambda \CC[w] r^\lambda$$
である。ただし、$H^*_{\CC^\times}(\mathrm{pt})$ の生成元を$w$であらわした。convolution product の図式を書いてみると、４つの空間はすべて離散的な点とホモトピックで、$\mathbb Z\times\mathbb Z\to \mathbb Z$ $(\lambda,\mu)\mapsto \lambda+\mu$ という写像の押し出し写像に他ならない。よって
$$r^\lambda r^\mu = r^{\lambda+\mu}$$
が成立する。$w$は、今の場合は、空間に自明に働く $G$ の同変コホモロジーの元であるから、積は $w$ について双線形になる。したがって
$$ H^{G_\cO}_*(\mathcal R) \cong \CC[w,x^\pm]$$
である。ただし、$x = r^1$, $x^{-1} = r^{-1}$ とおいた。したがって、$\mathcal M_C = \CC\times\CC^\times$である。また、$\varpi$は、第一成分への射影である。


<p><b>例2</b>.
$G=\CC^\times$で、$\mathbf N$ を$G$のウェイト$1$の$1$次元表現とする。このとき
$$\mathcal R = \bigsqcup_\lambda z^\lambda\mathbf N_\cO\cap \mathbf N_\cO = \bigsqcup_{\lambda\ge 0} z^\lambda\cO \sqcup \bigsqcup_{\lambda < 0} \mathcal O$$
となっている。$\lambda$が正か負かで、$z^\lambda\cO\cap\cO$ が、$\cO$ か $z^\lambda\cO$ に場合分けされることに注意しよう。そこで例1の場合の$\lambda$におけるファイバーの基本類を${}'r^\lambda$と表わして、今の場合のファイバーの基本類と比較すると
$$r^\lambda = \begin{cases} {}' r^\lambda & \text{if $\lambda\ge 0$} \\ w^{-\lambda}\, {}'r^\lambda & \text{if $\lambda < 0$} \end{cases}$$
となる。これは、Thom同型で ${}'r^\lambda$ を$\mathcal T$ におけるファイバーの基本類と思い直すことにより、$\mathcal T/\mathcal R$ の$(-\lambda)$次元分だけ、$\lambda < 0$ の場合に、$w$でカットすることによる。
先の命題により、$z^*\iota_*$ が代数の準同型であったから、${}'r^\lambda {}'r^\mu = '{}r^{\lambda+\mu}$ を用いて、計算すると
$$H^{G_\cO}_*(\mathcal R) = \CC[r^1, r^{-1}, w]/ (r^1 r^{-1} = w) = \CC[x,y]$$
となる。ここで、$x = r^1$, $y=r^{-1}$ である。したがって、$\mathcal M_C = \CC^2$となる。

<hr>
<a name="0725"></a><h2>7月25日にやったこと</h2>


<p><b>例2'</b>.
$G=\CC^\times$ で、$\mathbf N = \CC$ をウェイト $N$ の表現とする。このとき、同じ計算で
$$H^{G_\cO}_*(\mathcal R) = \CC[x, y, w]/ (x y = w^{|N|})$$
となる。これは、$A_{|N|-1}$型の単純特異点とよばれるもので、箙多様体としても構成することができる。

<p><b>例2''</b>.
$G=\CC^\times$で、$\mathbf N = \CC^N$ で、ウェイト$1$の表現の$N$個の直和とする。同じ計算をすると、上の例2''と全く同じであることが分かる。

<p>
より一般に$G=\CC^\times$のときは、出てくるのは$xy = w^N$ （$N=0,1,2,\dots$）しかないことが同じやり方で分かる。$N=0$は最初の$\CC\times\CC^\times$である。

<p><b>例1'</b>.
より一般に $G = T$ とトーラスで、表現 $\mathbf N = 0$ と取る。上のものの直積になるが、intrinsic な記述をすると、$$\mathcal M_C = \mathfrak t\times T^\vee$$
となる。ここで、$\mathfrak t$ は、$T$のLie環であり、$T^\vee$は$T$の双対トーラスである。実際、$H^*_T(\mathrm{pt}) = \CC[\mathfrak t]$であるから、第一成分はこれでよい。一方、第二成分は上の $r^\lambda$ の $\lambda$ をコウェイト $\CC^\times\to T$ として一般化され、これは双対トーラスの定義により、$T^\vee$のウェイト $T^\vee\to \CC^\times$ と思うことができる。これにより $r^\lambda$は$T^\vee$上の関数と思うのが自然になるので、上のように$T^\vee$が自然に現れる。また、$\mathfrak t\times T^\vee$は、$\operatorname{Lie}T^\vee = \mathfrak t^*$ であることから、$T^\vee$の余接束と見ることができる。そうすると、symplectic form が自然に定まり、あとで計算する量子化ともcompatibleである。
<p>
もっとより一般に、$G=T$トーラスの場合には、表現$\mathbf N$が与えられると、$\CC[\mathcal M_C]$の線形空間としての基底が、$\bigoplus \CC[\mathfrak t] r^\lambda$ から作られ、積の構造定数が、$\mathbf N$のウェイト空間の次元の情報から、具体的に与えられることが、上と同じやり方で証明される。（ただし、このやり方で空間が分かりやすいか、というとそれはまた別の問題である。）

<br>
量子化されたCoulomb枝の場合
<br>
<b>例1</b>.
$G=\CC^\times$, $\mathbf N = 0$の場合
<br>
$r^\lambda r^\mu = r^{\lambda+\mu}$ は同様に成り立つ。
<p><b>補題</b>.
$r^\lambda w - w r^\lambda = \lambda \hbar r^\lambda$
が成り立つ。
<br><b>証明</b>.
$w$ は、点$z^0\in\mathrm{Gr}_G$上に定義されたの自明な直線束$L$ で, $G\times\CC^\times_{\mathrm{rot}}$ の表現として、ウェイトが$(1,0)$のものの$c_1(L)$ と理解する。$r^\lambda w = r^\lambda c_1(L)$ を計算するためには、$L$がconvolution productのあとで、点$z^\lambda$上のどのような直線束になっているかを理解すればよい。上の図式の$G_{\mathcal K}\times\mathrm{Gr}_G$から$G_{\mathcal K}\times_{G_\cO} \mathrm{Gr}_G$ 上の直線束に降下するときに、自明化を $[g_1, [g_2], a] \mapsto g_1g_2 a$ （$a\in L$）と取れば分かるように、$g_1=z^\lambda$への$\CC^\times_{\mathrm{rot}}$の作用が、twistされ、ウェイトが$(1,\lambda)$になる。したがって、$r^\lambda w = w r^\lambda + \lambda \hbar r^\lambda$となる。
<p>
上の関係式から、$r^\lambda$ は、$f\in\CC[w]$ に働く$\hbar$-差分作用素
$$ f(w) \mapsto f(w+\lambda\hbar)$$ 
と理解するのが自然である。そうすると、$H^{G_\cO}_*(\mathrm{Gr}_G)$は、$\CC[w]$に働く、多項式差分作用素の環に他ならないことが従う。
<p>
<b>例2</b>. $G=\CC^\times$, $\mathbf N=\CC$ （ウェイト$1$）のとき
<br>
可換なときと同様に ${}'r^\lambda$と$r^\lambda$を導入して、
																				      $$r^\lambda = \begin{cases} {}'r^\lambda & \text{if $\lambda\ge0$} \\ (w - \hbar)(w-2\hbar)\cdots (w+\lambda\hbar) & \text{if $\lambda < 0$}\end{cases}$$
を観察すればよい。$w^{-\lambda}$が上のような積に変わったのは、$z^\lambda\cO/\cO$に$\CC^\times_{\mathrm{rot}}$がnontrivialに作用することによる。特に、$[r^1, r^{-1}] = \hbar \operatorname{id}$ が従う。可換のときのように、$x=r^1$, $y^1$ と書き直すと、$[x,y] = \hbar\operatorname{id}$ であり、$y = -\hbar\frac{d}{dx}$ と$x$に関する微分作用素とみなせる。

<h2>
§.$\mathcal M_C$の性質
</h2>
以下、$\mathcal M_C$について、すぐにわかる性質を調べる。

<h3>
トーラス作用
</h3>
$\pi_0(\mathcal R) = \pi_0(\mathrm{Gr}_G) = \pi_1(G)$に注意する。convolution積の定義において、連結成分$\gamma_1$に住んでいるホモロジークラスと$\gamma_2$に住んでいるクラスの積は、$\gamma_1+\gamma_2$に住んでいるクラスであることは明らかである。従って、連結成分への分解 $H^{G_\cO}_*(\mathcal R) = \bigoplus_{\gamma\in\pi_1(G)} H^{G_\cO}_*(\mathcal R^\gamma)$は積と整合的であり、$H^{G_\cO}_*(\mathcal R)$は、$\pi_1(G)$で次数付けられた環になる。一方で、ホモロジーの次数付けによっても、次数付けられた環であり、$\mathbb Z\times\pi_1(G)$で次数付けられた環であることが分かった。
<p>
これを$\mathcal M_C = \mathrm{Spec }H^{G_\cO}_*(\mathcal R)$に移すと、$\mathbb Z\times\pi_1(G)$のポントリャーギン双対 $(\mathbb Z\times\pi_1(G))^\wedge = \mathrm{Hom}_{\mathrm{grp}}(\mathbb Z\times\pi_1(G),\CC^\times)$が、$\mathcal M_C$に働く、ということになる。これは、つまりは、座標環 $\CC[\mathcal M_C]$ が、ポントリャーギン双対の双対$\mathrm{Hom}_{\mathrm{grp}}((\mathbb Z\times\pi_1(G))^\wedge,\CC^\times)$ により、ウェイト空間分解するということであるが、ポントリャーギン双対の双対が、自分自身 $\mathbb Z\times\pi_1(G)$に等しいことから、そのような枠組みになる。
<p>
複素半単純群$G$については、$\pi_1(G)$は有限群になり、$\pi_1(G)^\wedge$も有限群になるので、この考察はあまりありがたみがない。面白い状況を作るのは、$G = \CC^\times$ や $G = \mathrm{GL}(n)$の場合で、その場合は$\pi_1 = \mathbb Z$で、ポントリャーギン双対は $\CC^\times$となる。
<p>
箙多様体の定義のときにあったように、$Q=(Q_0,Q_1)$を箙とし、$V$, $W$を$Q_0$-gradedベクトル空間として、
$$\mathbf N = \bigoplus_{h\in Q_1}\mathrm{Hom}(V_{o(h)}, V_{i(h)})\oplus\bigoplus_{i\in Q_0} \mathrm{Hom}(W_i,V_i), \qquad G_V = \prod \mathrm{GL}(V_i)$$
を考える。$\mathbf N$は、$G_V$の表現であるので、クーロン枝 $\mathcal M_C\equiv \mathcal M_C(G_V,\mathbf N)$ を考えることができる。このとき、$\pi_1(G_V) = \mathbb Z^{Q_0}$ であり、そのポントリャーギン双対$\pi_1(G_V)^\wedge$が、クーロン枝に作用する。一方、箙多様体の定義の際に、安定性条件として $\chi\colon G_V\to \CC^\times$ を選んで、$\mu^{-1}(0)/\!\!/_{\chi} G_V$を、$\mathrm{Proj}(\bigoplus_{n\ge 0} \CC[\mu^{-1}(0)]^{G,\chi^n})$ として定義することができる。このとき
$\pi_1(\chi)\colon \pi_1(G_V)\to\pi_1(\CC^\times)$ が誘導され、ポントリャーギン双対に $\pi_1(\chi)^\vee\colon \pi_1(\CC^\times)^\wedge = \CC^\times \to \pi_1(G_V)^\wedge$ が自然に定まることに注意すると、箙多様体の定義に現れる$\chi\colon G_V\to \CC^\times$は、クーロン枝側では作用するトーラスの中の$1$-PS $\CC^\times\to\pi_1(G_V)^\wedge$に対応することが観察できる。
<p>
箙多様体と、対応するクーロン枝は、定義もまったく異なる空間であり、一見何の関係もないが、調べていくと、不可思議な関係で結ばれていることが分かってくる。箙多様体を定義するときに使う $\chi\colon G_V\to \CC^\times$ が、クーロン枝に作用するトーラスの$1$-PS $\CC^\times\to\pi_1(G_V)^\wedge$になることは、このような不可思議な関係の例であり、より深い不可思議な関係は、あとに紹介される。
	
<h3>
フレーバー対称性
</h3>
次に、上の構成の`双対'を考える。すなわち、箙多様体の方に群の作用を考えたときに、同じ構造がクーロン枝でどのような構造を与えるかをみる。不思議なことに、空間の定義において、商をとるときの安定性のデータと、商空間へのトーラスの作用の$1$-PSが、箙多様体とクーロン枝において、上と同様に入れ替わって、現れてくる。
																				      <p>
																				      $G\triangleleft\tilde G$ とし、$\tilde G/G = T_F$はトーラスであるとする。さらに、$G$の表現 $\mathbf N$ が、$\tilde G$の表現に持ち上がっていると仮定する。
																				      <p>
																				      このような状況のもとで、より大きな群 $\tilde G$ に関する、Coulomb 枝 $\mathcal M_C(\tilde G,\mathbf N)$ と、もとの群に関するCoulomb枝 $\mathcal M_C(G,\mathbf N)$ を考えることができる。<p>
																				      一方、$T_F^\vee = \pi_1(T_F)^\wedge \to \pi_1(\tilde G)^\wedge$ を通じて、$\mathcal M_C(\tilde G,\mathbf N)$ に $T_F$の双対トーラス$T_F^\vee$が作用することに注意する。
																				      <p><b>命題</b>.
																				      $\mathcal M_C(G,\mathbf N)$ は、$\mathcal M_C(\tilde G,\mathbf N)$ の$T_F^\vee$の作用に関する hamiltonian 簡約化である。
																				      <p>
																				      Hamiltonian簡約は、運動量写像 $\mu_{T_F^\vee}\colon \mathcal M_C(\tilde G,\mathbf N)\to \mathrm{Lie}(T_F^\vee)^* = \mathfrak t_F$ により、$\mu_{T_F^\vee}^{-1}(0)/\!\!/T_F^\vee$として定義されるものであるが、その座標環の言葉に直すと、
																				      $$\CC[\mu_{T_F^\vee}^{-1}(0)/\!\!/T_F^\vee] = \CC[\mu_{T_F^\vee}^{-1}(0)]^{T_F^\vee} = \left(\CC[\mathcal M_C(\tilde G,\mathbf N)]/ \mu_{T_F^\vee} = 0\right)^{T_F^\vee}$$
																				      となって、座標環のことばで定義できるものである。ここで、$\mu_{T_F^\vee}=0$は、余運動量写像 $\mu_{T_F^\vee}^*\colon \mathbb C[(\mathfrak t_F^\vee)^*] = \CC[\mathfrak t_F] \to \CC[\mathcal M_C(\tilde G,\mathbf N)]$の像で生成されるイデアルで割ることを意味する。

<p><b>補題</b>.
																				      余運動量写像 $\mu_{T_F^\vee}^*\colon \CC[\mathfrak t_F]\to \CC[\mathcal M_C(\tilde G,\mathbf N)]$ は、$H^*_{T_F}(\mathrm{pt})\to H^*_{\tilde G}(\mathrm{pt}) \to H^{G_\cO}_*(\mathcal R_{\tilde G,\mathbf N})$ の合成に等しい。
																				      <p>
																				      実際、指標 $\chi\colon T_F\to \CC^\times$ が$d\chi\colon \mathfrak t_F\to \CC$ を定めるので、$\mu_{T_F^\vee}^*(d\chi)$ が、対応する $\pi_1(\chi)^\wedge\colon \CC^\times\to \pi_1(T_F)^\vee$ の作用に関する運動量写像であることをチェックすればよいが、これは、例1の量子化の場合の計算の帰結 $\{ r^\lambda, w\} = \lambda r^\lambda$ の式の類似として、
$$\{ f, d \chi\} = \langle \pi_1(\chi),\gamma\rangle f$$
																				      を示せばよ。ただし、$\gamma$ は$f$が属する連結成分$\in\pi_1(\tilde G)$であって、$\tilde G\to T_F$を通じて、$\pi_1(T_F)$の元とみなし、これを$\pi_1(\chi)$ で送ったものが、$\langle\pi_1(\chi),\gamma\rangle$である。
																				      <p>
																				      あとは $H^{\tilde G}_*(\mathcal R)$ から $H^{G}_*(\mathcal R)$ への変更が、$\mu_{T_F^\vee} = 0$ で割ることに対応すること、$\mathrm{Gr}_G$ と$\mathrm{Gr}_{\tilde G}$の違いが、$T_F^\vee$で不変部分をとるかどうかに対応することを、観察して、命題が示された。

																				      <p>
																				      この構成法の応用として、toric hyperKaehler 多様体を考える。（<font color="red"><b>注</b>. toric hyperKaheler 多様体は、後藤氏の特別な場合の導入のあと、Bielawski-Dancerによって一般的に定義された。そのような歴史的な経緯があるにも関わらず、hypertoric 多様体と名前だけを変えて、先駆者の貢献を搾取しようとする者がいるので、名前については注意が必要である。</font>）
<p>
トーラスの完全列
$$1\to T\to (\CC^\times)^N \to T_F\to 1$$
																				      を考え、$\mathbf N = \CC^N$へのウェイト$1$の$(\CC^\times)^N$ の表現を通じて、$T$の表現とみなす。このとき toric hyperKaehler多様体は、$\CC^N\oplus (\CC^N)^*$ の$T$の作用に関する hamiltonian reduction $\mu^{-1}_T(0)/\!\!/ T$として定義される。対応するクーロン枝は、上の命題により、$\mathcal M_C((\CC^\times)^N,\mathbf N)$ の $T_F^\vee$作用に関する hamiltonian reduction であるが、$\mathcal M_C((\CC^\times)^N,\mathbf N)$は、例2の$N$回の積であるから、$\CC^{2N} = \CC^N\oplus (\CC^N)^*$ の $T_F^\vee$作用に関する hamiltonian reduction である。実際、上の完全列の双対
																				      $$1 \to T_F^\vee \to (\CC^\times)^N \to T^\vee\to 1$$
																				      を考えれば、$\CC^N\oplus (\CC^N)^*$ の$T_F^\vee$に関するhamiltonian reduction が定義される。
																				      <h2>
§.局所化
</h2>

同変ホモロジーの一般論から
$H^{G_\cO}_*(\mathcal R) = H^{T_\cO}_*(\mathcal R)^W$ であったことを思い出そう。ここで、$T$は、$G$の極大トーラスで、$W$は、ワイル群である。（説明は、$G=U(n)$, $W=\mathfrak S_n$の場合にしかしていないが、後で述べるように、この作用は$T$の$G$内の正規化群$N(T)$への作用の制限と、$W=N(T)/T$から来るものである）クーロン枝の定義に用いた convolution productの図式において、$G_\cO$作用による商に関して $H^{G_\cO\times G_\cO}_*(p^{-1}(\mathcal R\times\mathcal R)) \cong H^{G_\cO}_*(qp^{-1}(\mathcal R\times\mathcal R))$ を用いているところがあり、$H^{T_\cO}_*(\mathcal R)$ には convolution product は定義されない。しかし、問題はそこだけであり、割っている群は第二成分の$\mathcal R$に働いている $G_\cO$ なので、 convolution product
$$ H^{T_\cO}_*(\mathcal R)\otimes H^{G_\cO}_*(\mathcal R)\to H^{T_\cO}_*(\mathcal R)$$
は定義されて、$H^{T_\cO}_*(\mathcal R)$は、右 $H^{G_\cO}_*(\mathcal R)$-加群になる。（結合律の証明は、そのまま右加群であることの証明になる。）
<p>
一方で、$\mathbf N$ を制限により $T$ の表現とみると、variety of triple を $(T,\mathbf N)$ に対して定義することができる。もとのものと区別するために、もとのものを$\mathcal R_{G,\mathbf N}$, $(T,\mathbf N)$に対するものを$\mathcal R_{T,\mathbf N}$ で表わす。そうして、convolution product の定義に用いられた図式を変更してみると、
$$\begin{array}{ccccccc} \mathcal T_{T,\mathbf N}\times \mathcal R_{G,\mathbf N} & \xleftarrow{p} & T_{\mathcal K}\times \mathcal R_{G,\mathbf N} & \xrightarrow{q} & T_{\mathcal K}\times_{T_{\cO}}\mathcal R_{G,\mathbf N} & \xrightarrow{m} & \mathcal T_{G,\mathbf N}\\ \cup &&  && && \cup\\ \mathcal R_{T,\mathbf N}\times \mathcal R_{G,\mathbf N} & \xleftarrow{} &  & \xrightarrow{} & & \xrightarrow{} & \mathcal R_{G,\mathbf N}\end{array}$$
とすることができる。この図式により、convolution product $H^{T_\cO}_*(\mathcal R_{T,\mathbf N})\otimes H^{T_\cO}_*(\mathcal R_{G,\mathbf N})\to H^{T_\cO}_*(\mathcal R)$ が定義でき、$H^{T_\cO}_*(\mathcal R_{G,\mathbf N})$ は、左$H^{T_\cO}_*(\mathcal R_{T,\mathbf N})$-加群になる。さらに、結合律の証明をそのまま使い
<p><b>定理</b>.
$H^{T_\cO}_*(\mathcal R_{G,\mathbf N})$ は、$(H^{T_\cO}_*(\mathcal R_{T,\mathbf N}), H^{G_\cO}_*(\mathcal R_{G,\mathbf N}))$-両側加群になる。

<p>
$N(T)$を$T$の$G$における正規化群とすると。ワイル群は $N(T)/T = W$として定義されていることを思い出そう。$n\in N(T)$ は$\mathcal R_{T,\mathbf N}$ に $[t,s]\mapsto [ntn^{-1},ns]$として作用することに注意しよう。（$[nt,s]$ は、$\mathcal R_{G,\mathbf N}$ への作用を定めるが、$nt$は$T_{\mathcal K}$ に入らないことから、これを同値類の中で動かしている。）$T$は連結であるので、ホモロジー群には自明に作用し、したがって$H^{T_\cO}_*(\mathcal R_{T,\mathbf N})$は$W$の表現になる。積が、$W$同変であることも図式にすべて$N(T)$が作用することから従う。したがって、$H^{T_\cO}_*(\mathcal R_{T,\mathbf N})^W$ は $H^{T_\cO}_*(\mathcal R_{T,\mathbf N})$の部分代数である。<p>
$\iota\colon \mathcal R_{T,\mathbf N}\to \mathcal R_{G,\mathbf N}$ を埋め込み写像とする。
このとき
$$\varphi\colon H^{T_\cO}_*(\mathcal R_{T,\mathbf N})^W\to H^{T_\cO}_*(\mathcal R_{G,\mathbf N})^W = H^{G_\cO}_*(\mathcal R_{G,\mathbf N})$$
が定義される。
<p><b>定理</b>.
\begin{enumerate}
\item $\varphi$は、代数の準同型である。
\item $\iota_*$から誘導される写像
$$ H^{T_\cO}_*(\mathcal R_{T,\mathbf N})^W\otimes_{H^*_T(\mathrm{pt})^W} \mathrm{Frac}H^*_T(\mathrm{pt}) \to H^{G_\cO}_*(\mathcal R_{G,\mathbf N})\otimes_{H^*_G(\mathrm{pt})} \mathrm{Frac}H^*_T(\mathrm{pt})$$は、同型写像である。
\end{enumerate}

<p>
一方、$H^{G_\cO}_*(\mathcal R_{G,\mathbf N})$ は、$H^*_G(\mathrm{pt})$ 上自由なので、
$H^{G_\cO}_*(\mathcal R_{G,\mathbf N})\otimes_{H^*_G(\mathrm{pt})} \mathrm{Frac}H^*_T(\mathrm{pt})$に単射に埋め込まれており、上の定理と合わせると$H^{G_\cO}_*(\mathcal R_{G,\mathbf N})$ の convolution product が可換であることが従う。

<hr>
<a name="0801"></a><h2>8月1日にやったこと</h2>

<b>先週の定理の系</b>.
\begin{enumerate}
\item $H^{G_\cO}_*(\mathcal R_{G,\mathbf N})$ は可換
\item $H^{T_\cO}_*(\mathcal R_{T,\mathbf N})\otimes_{H^*_T(\mathrm{pt})}\mathrm{Frac}H^*_T(\mathrm{pt}) \xrightarrow{\cong} H^{T_\cO}_*(\mathrm{Gr}_T)\otimes_{H^*_T(\mathrm{pt})}\mathrm{Frac}H^*_T(\mathrm{pt})$と合わせて
$$\begin{array}{ccc} \mathcal M_C & \dashrightarrow & (\mathfrak t\times T^\vee)/W\\ \varpi\downarrow & & \downarrow{p_1} \\ \mathfrak t/W & = & \mathfrak t/W\end{array}$$
という図式を可換にする双有理写像 $\mathcal M_C\dashrightarrow (\mathfrak t\times T^\vee)/W$ が構成される。
\end{enumerate}

<p>
<b>先週の定理の証明</b>. （1）
両側加群において、$H^{T_\cO}_*(\mathcal R_{G,\mathbf N})$ の $0\in\mathrm{Gr}_G$のファイバーの基本類 $e$を考える。これは、$H^{G_\cO}_*(\mathcal R_{G,\mathbf N})$ であれば、単位元を与えていたクラスであり、
$c\ast e$ （$c\in H^{T_\cO}_*(\mathcal R_{T,\mathbf N})$）、$e\ast c'$ （$c'\in H^{G_\cO}_*(\mathcal R_{G,\mathbf N})$）ともに、$c$, $c'$に近いものであるはずだが、実際
$c\ast e = \iota_*(c)$, $e\ast c' = \mathrm{for}(c')$ である。ここで、$\mathrm{for}\colon H^{G_\cO}_*(\mathcal R_{G,\mathbf N})\to H^{T_\cO}_*(\mathcal R_{G,\mathbf N})$ は、同変ホモロジーの群に関する制限準同型である。したがって、$c\in H^{T_\cO}_*(\mathcal R_{T,\mathbf N})^W$として、$\varphi(c) = c'$のとき、$c\ast e = e\ast c'$ となる。そこで、$c_1$, $c_2\in H^{T_\cO}_*(\mathcal R_{T,\mathbf N})^W$として、
$\varphi(c_1) = c'_1$, $\varphi(c_2) = c'_2$とすると、$(c_1\ast c_2)\ast e = e\ast (c_1'\ast c'_2)$ が結合律から従う。これは、$\varphi$が準同型であることを意味する。
<p>
（2） 同変ホモロジーの局所化定理より、$T$固定点集合が一致すること$R_{G,\mathbf N}^T = R_{T,\mathbf N}^T$ を示せばよいが、これは両者ともに、$\mathrm{Gr}_T\times(\mathbf N^T)_\cO$ であることから従う。

<p>
$\varphi$ （本質的には$\iota_*$） は準同型で、局所化すると同型である。$H^{T_\cO}_*(\mathcal R_{T,\mathbf N})$ は線形空間としての基底を持ち、積の構造定数が具体的に与えられる可換環であるから、$(\iota_*)^{-1}$が計算できれば、$H^{G_\cO}_*(\mathcal R_{G,\mathbf N})$の積が計算できることになる。ところが、$(\iota_*)^{-1}$ は局所化定理によって存在が保証される写像であって、$\mathcal R_{T,\mathbf N}$, $\mathcal R_{G,\mathbf N}$ は滑らかではないので、一般には計算するのは難しい。
<p>
ただし、次の二つの状況で例外的に計算可能である。
\begin{enumerate}
\item $\lambda$ が minuscule coweight であるとき、$H^{G_\cO}_*(\mathcal R_{\lambda})$ のホモロジー類の場合
\item filtration $\{ H^{G_\cO}_*(\mathcal R_{\le\lambda})$ に関する associated graded で計算する場合
\end{enumerate}

ここで $\lambda$が minuscule coweight であるとは、（通常の定義とは異なるが）$\mathrm{Gr}_G^\lambda$が閉軌道であるときをいう。したがって、$\overline{\mathrm{Gr}_G^\lambda} = \mathrm{Gr}_G^\lambda$ であり、対応して、$\mathcal R_{\le\lambda} = \mathcal R_\lambda$ である。さらに、$\mathcal R_\lambda$ は $G/P_\lambda$上のベクトル束であって、$H^{G_\cO}_*(\mathcal R_\lambda) = H^*_{P_\lambda}(\mathrm{pt}) [\mathcal R_\lambda]$ となり、$\iota_*^{-1}$がここの上では具体的に計算できる。（具体的な式は、省略する。）

<p>
（２）については、associated graded が $\bigoplus H^{G_\cO}_*(\mathcal R_\lambda)$ であったことと、上と同様に$H^{G_\cO}_*(\mathcal R_\lambda) = H^*_{P_\lambda}(\mathrm{pt}) [\mathcal R_\lambda]$であることに注意する。このとき$\mathrm{gr}\iota_*$ を associated graded に誘導される準同型
$\bigoplus_\lambda H^{T_\cO}_*((\mathcal R_{T,\mathbf N})_\lambda)^W \to \bigoplus_\lambda H^{G_\cO}_*(\mathcal R_\lambda)$ とすると、$\mathrm{gr}\iota_*^{-1}(f[\mathcal R_\lambda])$ は、
$$\sum_{\lambda'=w\lambda\in W\lambda} \frac{wf r^{\lambda'}}{e(T_{\lambda'}\mathrm{Gr}_G^\lambda)}$$
と計算される。ここで、$\lambda'$ は $\lambda$ の $W$軌道 $W\lambda$ の元であり、$r^{\lambda'}$ は、対応する $\mathcal R_{T,\mathbf N}$ のファイバーの基本類である。この式から、
$$f[\mathcal R_\lambda] \ast g[\mathcal R_\mu] = a_{\lambda\mu} fg [\mathcal R_{\lambda+\mu}] \qquad f\in H^*_{P_\lambda}(\mathrm{pt}) = H^*_T(\mathrm{pt})^{W_\lambda}, g\in H^*_{P_\mu}(\mathrm{pt}) = H^*_T(\mathrm{pt})^{W_\mu}$$
を導くことができる。ここで、$a_{\lambda\mu}$ は $r^\lambda r^\mu = a_{\lambda\mu} r^{\lambda+\mu}$ と、アーベリアンの場合のクーロン枝の座標環の構造定数である。

<p>
幾何学的には、associated graded は $\mathcal M_C$ の退化を意味する。退化した先の座標環は、上で見たように基底をもち、構造定数が具体的に与えられるような可換環である。ただし、退化先は正規ではないので、このような退化にどれだけの意味があるかは、よく分からない。しかし少なくとも、$H^{G_\cO}_*(\mathcal R)$が有限生成であることは、退化先の座標環がそうであることから従う。

<h2>
§. quiver gauge theories and Kac-Moody Lie algebras
</h2>
箙多様体を定義した状況、$Q=(Q_0,Q_1)$ を箙とし、$V$, $W$ を $Q_0$ で次数付けられた複素ベクトル空間、$G_V = \prod\mathrm{GL}(V_i)$, $\mathbf N$ を前に定めたベクトル空間とする。$\mathbf N$ は $G$の表現であるから、これからクーロン枝を定めることができる。これを $\mathcal M_C(\mathbf v,\mathbf w)$ で表そう。$\mathbf v$, $\mathbf w$ は、$V$, $W$の次元ベクトルである。一方、$\mathbf M = \mathbf N\oplus\mathbf N^*$ と運動量写像$\mu\colon\mathbf M\to \mathrm{Lie}G_V$ から、二つの商 $\mathfrak M(\mathbf v,\mathbf w)$ と $\mathfrak M_0(\mathbf v,\mathbf w)$を定めた。以下、$Q$は edge loopを含まないとし、$\mathfrak M(\mathbf v,\mathbf w)$ のホモロジー群と Kac-Moody Lie環 $\mathfrak g$ が関係していた状況を考えよう。箙多様体 $\mathfrak M(\mathbf v,\mathbf w)$ と $\mathcal M_C(\mathbf v,\mathbf w)$ は、定義のしかたが全く異なるにも関わらず、不可思議な関係で結ばれていることが多く観察されている。そこで、$\mathcal M_C(\mathbf v,\mathbf w)$ と Kac-Moody Lie環 $\mathfrak g_Q$の間にあると予想される関係について説明する。（ゲージ群 $G_V$ と区別するために、箙から決まるKac-Moody Lie環を $\mathfrak g_Q$ で表わす。）

<p>
stability 条件の説明を省いて天下り的に定義を与えてしまったが、定義の背後に $\chi\colon G_V\to\CC^\times$ という群の指標で、$\prod_i \det (g_i)$ で与えられるものがあり、$\mathfrak M(\mathbf v,\mathbf w)$ は
$\mathrm{Proj}(\bigoplus_{n\ge 0} \CC[\mu^{-1}(0)]^{G_V,\chi^n})$ として定義される。ここで、$\CC[\mu^{-1}(0)]^{G_V,\chi^n}$ はsemi-invariantsである。この意味は、理解しなくて良いが、$\chi$ は $\pi_1(\chi)\colon \pi_1(G_V)\to \pi_1(\CC^\times)$ を誘導し、したがって、$\pi_1(\CC^\times)^\wedge\to \pi_1(G_V)^\wedge$ を定めることに注意しよう。$\pi_1(G_V)^\wedge$ はクーロン枝 $\mathcal M_C(\mathbf v,\mathbf w)$ に作用するトーラスであった。したがって、$\pi_1(\CC^\times)^\wedge = \CC^\times$ が $\mathcal M_C(\mathbf v,\mathbf w)$ に作用する。その固定点集合 $\mathcal M_C(\mathbf v,\mathbf w)^{\CC^\times}$を考察する。

<p><b>予想1</b>.
$\mathcal M_C(\mathbf v,\mathbf w)^{\CC^\times}$ は、$\emptyset$ か一点かのどちらかである。また、$\mathcal M_C(\mathbf v,\mathbf w)^{\CC^\times}\neq\emptyset$ と $\mathfrak M(\mathbf v,\mathbf w)\neq\emptyset$とは、同値である。

<p>
表現論と箙多様体との関係により、$\mathfrak M(\mathbf v,\mathbf w)\neq\emptyset$は、対応する Kac-Moody Lie環 $\mathfrak g_Q$の可積分最高ウェイト表現のウェイト空間が$0$でないことと同値であることを注意しておく。

<p>
$\mathcal M_C(\mathbf v,\mathbf w)^{\CC^\times}\neq\emptyset$ のときに、attracting set
$\mathcal A_\chi(\mathbf v,\mathbf w)$ を
$$\{ x\in\mathcal M_C(\mathbf v,\mathbf w) \mid \exists\lim_{t\to 0}\chi(t)\cdot x \}$$
により定義する。$\chi\colon \CC^\times\to \pi_1(G_V)^\wedge$は、$\pi_1(\chi)^\wedge$のことである。
空間に $\CC^\times$作用があるときにattracting setを考えることは重要であり、幾何学的表現論でもしばしば現れる。

<p><b>例</b>.
$A_1$型箙ゲージ理論で、$V=\CC$, $W=\CC$であるときを考えよう。箙多様体は、一点である。一方、クーロン枝は、<b>例2</b>にほかならないので、$\CC^2$である。$\CC^2 = \mathrm{Spec}\CC[x,y]$ で、$x$, $y$ が、$1$, $-1$ のファイバーの基本類 $r^1$, $r^{-1}$ であったことを思い出すと、$\pi_1(G_V)^\wedge$の作用は、$t\cdot x = tx$, $t\cdot y = t^{-1}y$ であることが従う。よって、$\mathcal A_\chi(\mathbf v,\mathbf w)$は$y=0$、すなわち$x$軸であり、空間としては$\CC$である。

<p><b>予想2</b>.
\begin{enumerate}
\item $\mathcal A_\chi(\mathbf v,\mathbf w)$は、$\mathcal M_C(\mathbf v,\mathbf w)$のラグランジアン部分多様体である。（一般には特異点を持つので、滑らかな部分がラグランジアンという意味である。）
\item その最高次元のホモロジー群の$\mathbf v$に関する直和
$$\bigoplus_{\mathbf v} H_{\mathrm{top}}(\mathcal A_\chi(\mathbf v,\mathbf w))$$
を考える。これは、$\mathfrak g_Q$の可積分最高ウェイト表現の構造を持ち、$\bigoplus_{\mathbf v} H_{\mathrm{top}}(\mathfrak L(\mathbf v,\mathbf w))$ と同型である。
\end{enumerate}

<p>
$Q$ が有限$ADE$型の場合には、$\mathfrak g_Q$は有限次元単純リー環であるが、この場合のクーロン枝 $\mathcal M_C(\mathbf v,\mathbf w)$ は、$\mathfrak g_Q$ に対応するリー群 $G_Q$を随伴型にとり、対応するアファイン・グラスマン多様体 $\mathrm{Gr}_{G_Q}$ と関係していることが分かっている。ただし、その場合は、$\mathbf w-\mathbf C\mathbf v\ge 0$という条件が必要である。このとき、上の
attracting setは、Mirkovic-Vilonen cycle とよばれる、幾何学的佐武対応で重要な役割を果たす空間と同じになることが、分かっており、特に$H_{\mathrm{top}}(\mathcal A_\chi(\mathbf v,\mathbf w))$の次元は、対応する有限次元既約表現のウェイト空間の次元と等しいことが知られている。

<p>
$Q$がアファイン$A$型のときには、やはり$\mathbf w-\mathbf C\mathbf v\ge 0$のもとで、クーロン枝はアファイン$A$型の箙多様体と同型であることが知られている。その attracting setは、テンソル積多様体とよんでいる空間であり、level rank 双対性を通じて、やはり$H_{\mathrm{top}}(\mathcal A_\chi(\mathbf v,\mathbf w))$の次元とウェイト重複度が等しいことが証明できる。

<h2>
§. motivation of definition of Coulomb branches
</h2>

<hr>
このページの数式は, <a href="http://www.mathjax.org">mathjax</a>を用いて書かれています

<address>
<a href="mailto:nakajima@math.kyoto-u.ac.jp">nakajima@kurims.kyoto-u.ac.jp</a>
</address>


