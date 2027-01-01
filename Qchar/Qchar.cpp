<head>
<title> t--analog of q--characters
</title>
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
t--analog of q--characters
</h1><p>

<div align="right">
#ifdef JAPAN
<a href="../nakajima-j.html">トップページへ</a>
#else
<a href="../index.html">Return back to Top Page</a>
#endif
</div>

<h2>Introduction</h2>

`Qchar' is the C program for the computation of the $t$-analog of $q$-characters of level $0$ fundamental representations of the quantum loop algebra
${\mathbf U}_q({\mathbf L}{\mathfrak g})$ associated with a 
a simple Lie algebra $\mathfrak g$ of type $ADE$.

$t$-analog of $q$-characters $\chi_{q,t}$ were introduced by myself in

\begin{itemize}
\item $t$-analogue of the $q$-characters of finite dimensional representations of quantum affine algebras, in ``Physics and Combinatorics'', Proceedings of the Nagoya 2000 International Workshop, World Scientific, 2001, 195--218. 
\item  Quiver varieties and $t$--analogs of $q$--characters of quantum affine algebras, Ann. of Math. 160 (2004), 1057--1097.
\end{itemize}

There is a combinatorial algorithm to compute $\chi_{q,t}$ for any simple
${\mathbf U}_q({\mathbf L}{\mathfrak g})$-module. It is based on the study
of perverse sheaves on graded/cyclic quiver varieties. 

The algorithm is roughly separted into three steps:
\begin{enumerate}
\item Compute $\chi_{q,t}$ for level $0$ fundamental modules.
\item Compute $\chi_{q,t}$ for standard modules $M(P)$.
\item Compute $\chi_{q,t}$ for simple modules $L(P)$.
\end{enumerate}

The program `Qchar' is for the step 1. The step 2 is a twisted
multiplication of $\chi_{q,t}$ of level $0$ fundamental modules. The
step 3 is analog of the definition of Kazhdan-Lusztig polynomials.

<p>
The accompanied program `q2c' computes the ordinary character of
the restriction of the level $0$ fundamental module to the
${\mathbf U}_q(\mathfrak g)$-module.

<h2>Installation</h2>

\begin{enumerate}
\item Download <a href="Qchar.tgz">Qchar.tgz</a>
\item % tar xzvf Qchar.tgz
\item Edit Makefile according to your system.
\item % make all
\end{enumerate}

(I have compiled with `gcc'. I do not know about other C's.)

For $E_8$:

$$\begin{matrix}7 & -- & 6 & -- & 5 & -- & 4 & -- & 3 & -- & 2 & -- & 1 \\  &&&    & | &&&&&&&&&& \\  &&&    & 8 &&&&&&&&&& \end{matrix}$$

Required Memory <p>

$5^\mathrm{th}$ level $0$ : 120GByte<p>
$4^\mathrm{th}$ level $0$ : 2.6GByte<p>
$6^\mathrm{th}$ level $0$ : 120MByte

<p>
The most important parameters are LENMAX and MAX_NUM_TERMS.

<h2>Usage</h2>
For example, for a computation of the first level $0$ fundamental
module of $E_6$, we type

<p>
% ./E6 1,0,1
<p>
In general, 
<p>
% ./E6 a,b,c,d,e,f,... 
<p>
computes the $\chi_{q,t}$ starting
$$Y_{a,q^b}^c Y_{d,q^e}^f ...$$

But when $\chi_{q,t}$ contains an $\ell$-dominant monomial other than $\ell$-highest ones, the answer is not guaranteed. Level $0$ fundamental modules are known to have no $\ell$-dominant monomials other than $\ell$-highest.

There are various options. Just type 
<p>
% ./E6
<p>
to see the usage.
<p>
To get the ordinary character from the q-character,

\begin{enumerate}
\item % ./E6 -f 1,0,1 (This store the date to files.)
\item % ./E6_q2c 1,0,1
\end{enumerate}


<hr>
<address>
<a href="mailto:nakajima@math.kyoto-u.ac.jp">nakajima@math.kyoto-u.ac.jp</a>
</address>


</body>
</html>
