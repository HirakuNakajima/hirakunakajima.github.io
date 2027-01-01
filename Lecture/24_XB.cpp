<head>
 <meta http-equiv="Content-Type" content="text/html; charset=UTF-8">
 <title>2024年度数学講究XB「位相的場の理論について」</title>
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
2024年度数学講究XB「位相的場の理論について」（5月29日水曜日 15:50 ～ 16:45）
</h1>

<div align="right">
#ifdef JAPAN
<a href="../nakajima-j.html">トップページへ戻る</a>
#else
<a href="../nakajima.html">Return back to Nakajima's Home Page</a>
#endif
</div>
<hr>

<ul>
<li>講義中にあげた参考文献
<a href="https://www.cambridge.org/core/books/frobenius-algebras-and-2d-topological-quantum-field-theories/A6438118DFADFD27175779F1FC0FF7CB">Kock : Frobenius Algebras and 2-D Topological Quantum Field Theories</a>
</ul>

<p>

<ul>
<li><a href="2023-06-14 XB.pdf">2023年6月14日 数学講究XB の講義メモ</a>
</ul>
<br>

<h2>演習問題</h2>
次のうちから二問以上解いて提出してください。なお、「示せ」とある問題について、正しくないので証明できないという場合には、正しい主張に訂正したうえで証明を与えてください。

<p>
<b>問1.</b>
\begin{enumerate}
\item $\Sigma$を$(d-1)$次元の向き付けられたコンパクトで境界のない多様体とする。
$f\colon \Sigma\to\Sigma$を向きを保つ微分同相写像としたとき、線形写像
$Z(f)\colon Z(\Sigma)\to Z(\Sigma)$を、$Z(f\circ g) =
Z(f) Z(g)$が成り立つように、うまく定めよ。位相的場の理論の定義では，$d$次元
  境界付き多様体$M$と$(d-1)$次元多様体$\Sigma$に対する $Z(M)$, $Z(\Sigma)$ が
  定められているものの，$f$に対する $Z(f)$ は含まれていないことに注意せよ．
\item また、$M$を$\Sigma\times[0,1]$の境界
$\Sigma\times\{0\}$と$\Sigma\times\{1\}$を$f$で貼り合わせてできる$d$次元多様体とするとき、$Z(M)$は$Z(f)$のトレースであることを示せ。特に、$f$が恒等写像のときには、$M$は、$\Sigma\times S^1$であるが、
$Z(\Sigma\times S^1)$は、ベクトル空間$Z(\Sigma)$の次元である。
\end{enumerate}

<p>
<b>問2.</b>
$X$ をコンパクトで向き付けられた $n$ 次元多様体とする。（ポアンカレ双対定理が成り立っていることは認めて使って構わない。）$X\times X$ のドラーム・コホモロジー群 $H^*(X\times X)$ に、convolution product を
$$
\alpha\ast \beta = \int_X p_{12}^* \alpha \wedge p_{23}^* \beta
$$
で定義する。ただし、$p_{12}, p_{23}\colon X\times X\times X\to X\times X$ は、第一、第二成分への射影で、積分は第二成分について行い、その結果は第一成分と第三成分の積の $X\times X$ 上の微分形式と考える。このとき、$H^*(X\times X)$ をconvolution algebra で環としたものは、どんな環であるか？
<br>
<b>ヒント</b> $X$ は $m$ 個の点からなる空間としたら、どうなるか、まず考えてみよ。

<p>
<b>問3.</b>
講義中に、$2$次元の位相的場の理論は、可換なフロベニウス代数と対応することを紹介した。では、$1$次元の位相的場の理論は何に対応するか？

<p>
<b>問4.</b>
フロベニウス代数 $V$ として、$(n-1)$次元の複素射影空間のコホモロジー
$$
   V = \CC[x]/x^n
$$
を取る。積は、多項式の積から誘導されるもの、 counit $\varepsilon\to V\to \CC$ （訂正 $\varepsilon\colon V\to \CC$）は
$x^{n-1}$を $1$ に送り、他の $x^i$ は $0$ に送るものである。$V$ に対応する$2$次元の位相的場の量子論を考える。実際に構成しなくても存在することは認めて使ってよい。種数 $g$ の向き付けられた曲面 $M$ に対する $Z(M)$ を求めよ。

<p>
<b>問5.</b>
$G$ を有限群とし、$\CC[G]$ をその群環とする。すなわち、$G$上の複素数値関数の全体に、convolution
$$
  (\varphi\ast\psi)(g) = \sum_{h\in G} \varphi(gh^{-1}) \psi(h)
$$
によって積を入れたものである。このとき、$G$上の類関数、すなわち共役類上で値が一定となる関数の全体は、$\CC[G]$ の中心 $Z(\CC[G])$ となる。（これは証明しなくてよい。） counit $\varepsilon\colon Z(\CC[G])\to \CC$ を、$e$を$G$の単位元として $\varepsilon(\varphi) = \varphi(e)$ （訂正: $\varepsilon(\varphi) = \varphi(e)/|G|$）によって定める。指標の直交関係式から、これから可換なフロベニウス代数が定まる。（これも証明しなくてよい。）
$Z(\CC[G])$ の定める位相的場の理論を $Z$ とするとき、種数 $g$ の向き付けられた曲面 $M$ に対する $Z(M)$ は
$$
   Z(M) = \sum_\chi \left(\frac{|G|}{\dim\chi}\right)^{2g-2}
$$
で与えられることを示せ。ただし、$\chi$ は$G$の既約指標で、$\dim\chi$ は対応する表現の次元である。
<br>
<b>ヒント</b> $\chi\ast\chi$ は何になるか？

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


