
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
2002年度後期講義「幾何学特論 II」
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
<a href="#1001">10月1日</a>
<a href="#1008">10月8日</a>
<a href="#1015">10月15日</a>
<a href="#1022">10月22日</a>
<a href="#1029">10月29日</a>
<a href="#1105">11月5日</a>
<a href="#1119">11月19日</a>
<a href="#1126">11月26日</a>
<a href="#1203">12月3日</a>
<a href="#1210">12月10日</a>
<a href="#0114">1月14日</a>
<a href="#0121">1月21日</a>

<hr>

11月12日は, 休講

<hr>
<a name="開講のお知らせ"></a><h2>10月1日(火)開講</h2>
<h2>授業内容</h2>

この講義では量子展開環とその標準基底(結晶基底ともいう)を取り扱います.
量子展開環は, 複素単純Lie環の普遍展開環の量子変形であり, Drinfeldと神保により独立に導入されました. もともとは可解格子模型の研究に由来があるのですが,
この講義ではLie環とその表現論の自然な拡張であるという立場から取り扱います.
標準基底は, Lusztigによって導入された量子展開環の上三角部分環の基底で,
さまざまなよい性質を持つものです. 同時期に柏原によって定義された結晶基底と一致することが, のちに証明されました.
この基底は複素単純Lie環の表現論自体にも多くの応用を産み出しました.
講義の前半では, 標準基底の定義を初等的に与え, その性質を調べます. 
後半では, 有限次元代数(箙の道代数)の表現論との関連である,
Ringel-Lusztigの理論を紹介する予定です.

予備知識は, 少なくとも初めのうちは何も仮定しませんが, (Humpherysの教科書にあるような)複素単純Lie環の基本的な事柄は, 証明なしに使うことになる予定です.

量子展開環は新しい対象ですが, すでに多くの教科書で取り扱われています.

<ul>
<li> Hong-Kang, Introduction to quantum groups and crystal bases,
GSM 42, AMS
<li> Jantzen, Lectures on quantum groups, GSM 6, AMS
<li> Joseph, Quanum groups and their primitive ideals, Springer
<li> Kassel, Quantum groups, GTM 155, Springer
<li> Lusztig, Introduction to quantum groups, Progress in Math. 110, Birkhauser
</ul>

講義の内容に一番近いのは, Lusztigの本ですが, 標準基底の定義は彼のものよりも初等的に与える予定です.

<hr>
<a name="1001"></a><h2>10月1日にやったこと</h2>

日本語の参考文献の追加
<ul>
<li> 有木, A<sup>(1)</sup><sub>r-1</sub>型量子群の表現論と組み合わせ論, 上智大学講究録
<li> 神保, 量子群とヤン・バクスター方程式, シュプリンガー現代数学シリーズ
<li> 谷崎, リー代数と量子群, 共立出版, 現代数学の潮流
</ul>

§0 序
<br>
<a href="#開講のお知らせ">上の講義内容の説明</a>とだいたい同じ

<br>
§1 U<sub>q</sub>(sl<sub>2</sub>)の表現論

<ul>
<li> (n+1)次元表現の構成
<li> Verma表現の構成
<li> (n+1)次元表現の既約性, 既約表現の分類
</ul>

<hr>
<a name="1008"></a><h2>10月8日にやったこと</h2>
<ul>
<li> ホップ代数の説明
<li> カシミール元
<li> U<sub>q</sub>(sl<sub>2</sub>)の有限次元表現の完全可約性
</ul>

§2 U<sub>q</sub>(g)の定義と表現

<ul>
<li> 有限次元単純リー環の生成元と関係式による表示
<li> ルート 
</ul>

<hr>
<a name="1015"></a><h2>10月15日にやったこと</h2>

<ul>
<li> ワイル群
<li> U<sub>q</sub>(g)の定義
<li> U<sub>q</sub><sup>-</sup>(g)は f<sub>i</sub>たちで生成される部分代数
<li> ウェイト加群
<li> 最高ウェイト加群
<li> Verma加群 M(λ)
<li> M(λ)はただ一つの既約な商 L(λ)を持つ 
<li> λがdominant integral ウェイトのとき, L(λ)は有限次元になる.
</ul>

<hr>
<a name="1022"></a><h2>10月22日にやったこと</h2>

§3 組み紐群のU<sub>q</sub>(g)への作用
<br>
g = sl<sub>2</sub>のとき
<ul>
<li> V : 有限次元 U<sub>q</sub>(sl<sub>2</sub>)ウェイト加群, v∈ V<sub>m</sub>のとき
<br> T(v) = exp<sub>q<sup>-1</sup></sub>(q<sup>-1</sup>et<sup>-1</sup>)
exp<sub>q<sup>-1</sup></sub>(-f)
exp<sub>q<sup>-1</sup></sub>(qet)q<sup>m(m+1)/2</sup>v
<br>
で, 作用素 T を定義する.

<li> V = L(n) のとき, v<sub>0</sub>を最高ウェイトベクトルとし, v<sub>i</sub>を f<sup>(i)</sup>v<sub>0</sub>で定義すると
<br>
T(v<sub>i</sub>) = (-1)<sup>n-i</sup>q<sup>(n-i)(i+1)</sup>v<sub>n-i</sub>
が成り立つ.
<li> T(tv) = t<sup>-1</sup>T(v), T(ev) = (-ft)T(v), T(fv) = (-t<sup>-1</sup>f)T(v) が成り立つ.
</ul>

g : 一般のとき

<ul>
<li>U<sub>q<sub>i</sub></sub>(sl<sub>2</sub>)→U<sub>q</sub>(g)を通じて上のTを考え, T<sub>i</sub>で表す.
<li> T<sub>i</sub>(q<sup>h<sub>j</sub></sup>v) = q<sup>s<sub>i</sub>h<sub>j</sub></sup> T<sub>i</sub>(v), T(e<sub>i</sub>v) = (-f<sub>i</sub>t<sub>i</sub>)T(v), T(f<sub>i</sub>v) = (-t<sub>i</sub><sup>-1</sup>f<sub>i</sub>)T(v) は
sl<sub>2</sub>の場合から従う.

<li> T<sub>i</sub>(f<sub>j</sub> v) = Σ<sub>r+s=-a<sub>ij</sub></sub> (-q<sub>i</sub>)<sup>r</sup> f<sub>i</sub><sup>(r)</sup> f<sub>j</sub> f<sub>i</sub><sup>(s)</sup>T<sub>i</sub>(v) が成り立つ.

<li> T<sub>i</sub>(e<sub>j</sub> v) = Σ<sub>r+s=-a<sub>ij</sub></sub> (-q<sub>i</sub>)<sup>-s</sup> e<sub>i</sub><sup>(r)</sup> e<sub>j</sub> e<sub>i</sub><sup>(s)</sup>T<sub>i</sub>(v) が成り立つ.

<li> 上の式により, T<sub>i</sub> を U<sub>q</sub>(g) の自己同型とみなすことができる.
</ul>

<hr>
<a name="1029"></a><h2>10月29日にやったこと</h2>

<ul>
<li> T<sub>i</sub>は組み紐群の関係式をみたす.
<li> 組み紐群の幾何学的な意味
<li> ワイル群とルート系に関する様々な事実の紹介
</ul>

§4. Integral form

<ul>
<li> q<sup>h<sub>i</sub></sup>, e<sub>i</sub><sup>(n)</sup>, f<sub>i</sub><sup>(n)</sup>で生成されるU<sub>q</sub>(g)の Q[q,q<sup>-1</sup>]部分代数をU<sub>Q</sub>であらわす.

<li> V = L(λ) とし, V<sub>Q</sub> = U<sub>Q</sub> v<sub>λ</sub>とおく.

<li> V<sub>Q</sub>＊ Q(q)(*はテンソル積) = V
<li> 各ウェイト μにたいして V<sub>μ,Q</sub> = V<sub>μ</sub>∩V<sub>Q</sub>とおくと, V<sub>Q</sub> = Σ V<sub>μ,Q</sub> (直和)
<li> V<sub>μ,Q</sub>は有限階数自由 Q[q,q<sup>-1</sup>] 加群で, その階数はV<sub>μ</sub>の Q(q)ベクトル空間としての次元に等しい.
<li> V のウェイト空間の次元は, 有限次元リー代数 g の対応する表現のウェイト空間の次元に等しい.
<li> V = U<sub>q</sub><sup>-</sup>(g)/ f<sub>i</sub><sup><λ,h<sub>i</sub>>+1</sup>
</ul>

<hr>
<a name="1105"></a><h2>11月5日にやったこと</h2>
§5. PBW 基底

<ul>
<li> ワイル群の最長元 w<sub>0</sub>の最短表示 s<sub>i<sub>1</sub></sub>s<sub>i<sub>2</sub></sub>...s<sub>i<sub>ν</sub></sub>を取り固定する. (hであらわす)
<li> L(c,h) = f<sub>i<sub>1</sub></sub><sup>(c<sub>1</sub>)</sup>T<sub>i<sub>1</sub></sub>(f<sub>i<sub>2</sub></sub><sup>(c<sub>2</sub>)</sup>) ...T<sub>i<sub>1</sub></sub>T<sub>i<sub>2</sub></sub>...T<sub>i<sub>ν-1</sub></sub>(f<sub>i<sub>ν</sub></sub><sup>(c<sub>ν</sub>)</sup>)とおく.
<li> c = (c<sub>1</sub>,...,c<sub>ν</sub>)を動かすとき, L(c,h) は U<sub>q</sub><sup>-</sup>の基底を定める. これを PBW 基底という.
<li><font color="#ff0000">定理</font> g は ADE 型であるとする.
<ul>
<li> { L(c,h) } と { L(c',h')} の基底の変換行列の各成分は Z[q]に入る.
<li> L<sub>Z</sub>(∞) = L(c,h) 達で生成されるU<sub>q</sub><sup>-</sup>の Z[q]-部分加群とすると, h の取り方に依存しない.
<li> B(∞) = { L(c,h) mod q L<sub>Z</sub>(∞) } = L<sub>Z</sub>(∞)/q L<sub>Z</sub>(∞) はh の取り方に依存しない. (結晶基底)
</ul>
</ul>

<hr>
<a name="1119"></a><h2>11月19日にやったこと</h2>
§6. bilinear form

<ul>
<li> 自由代数 U<sub>q</sub><sup>-〜</sup>を考え, テンソル積 U<sub>q</sub><sup>-〜</sup> * U<sub>q</sub><sup>-〜</sup>に積の構造を (x<sub>1</sub>*x<sub>2</sub>)(y<sub>1</sub>*y<sub>2</sub>) = q<sup>-(wt x<sub>2</sub>, wt y<sub>1</sub>)</sup> x<sub>1</sub>y<sub>1</sub>*x<sub>2</sub>y<sub>2</sub>で入れる.
<li> r : U<sub>q</sub><sup>-〜</sup> → U<sub>q</sub><sup>-〜</sup> * U<sub>q</sub><sup>-〜</sup>という代数の準同型を r(f<sub>i</sub>) = f<sub>i</sub> * 1 + 1 * 
f<sub>i</sub>となるように定める.
<li> U<sub>q</sub><sup>-〜</sup>にbilinear form ( , )で次をみたすものがただ一つ存在する. 
<ul>
<li> (f<sub>i</sub>, f<sub>j</sub>) = 1/1-q<sub>i</sub><sup>2</sup>
<li> (x, yy') = (r(x), y * y')
<li> (xx', y) = (x * x', r(y))
</ul>
<li> r は,U<sub>q</sub><sup>-</sup>→ U<sub>q</sub><sup>-</sup> * U<sub>q</sub><sup>-</sup>に落ちる.
<li> ( , ) はU<sub>q</sub><sup>-</sup>に落ちる.
<li> r(x) = f<sub>i</sub> * <sub>i</sub>r(x) + ... = r<sub>i</sub>(x) * f<sub>i</sub> + ... によって <sub>i</sub>r(x)とr<sub>i</sub>(x)を定義する.
<li> e<sub>i</sub> x - x e<sub>i</sub> = (r<sub>i</sub>(x) t<sub>i</sub>-t<sub>i</sub><sup>-1</sup> <sub>i</sub>r(x))(q<sub>i</sub>-q<sub>i</sub><sup>-1</sup>)<sup>-1</sup>
<li> U<sub>q</sub><sup>-</sup> = Σ<sub>n</sub> f<sub>i</sub><sup>n</sup>U<sub>q</sub><sup>-</sup>[i] = Σ<sub>n</sub> <sup>*</sup>U<sub>q</sub><sup>-</sup>[i] f<sub>i</sub><sup>n</sup> (Σは直和), U<sub>q</sub><sup>-</sup>[i] = { x∈ U<sub>q</sub><sup>-</sup>│T<sub>i</sub><sup>-1</sup>(x)∈ U<sub>q</sub><sup>-</sup>}, <sup>*</sup>U<sub>q</sub><sup>-</sup>[i] = { x∈ U<sub>q</sub><sup>-</sup>│T<sub>i</sub>(x)∈ U<sub>q</sub><sup>-</sup>}
<li>U<sub>q</sub><sup>-</sup>[i] = Ker <sub>i</sub>r(x), <sup>*</sup>U<sub>q</sub><sup>-</sup>[i] = Ker r<sub>i</sub>(x)
<li> U<sub>q</sub><sup>-</sup> = U<sub>q</sub><sup>-</sup>[i] + f<sub>i</sub>U<sub>q</sub><sup>-</sup> (直交分解)
</ul>

<hr>
<a name="1126"></a><h2>11月26日にやったこと</h2>
<ul>
<li><font color="#ff0000">定理</font>. x,y∈U<sub>q</sub><sup>-</sup>[i]のとき, (x,y) = (T<sub>i</sub><sup>-1</sup>(x), T<sub>i</sub><sup>-1</sup>(y)) が成り立つ.
<li><font color="#ff0000">系</font>. (L(c,h), L(c',h)) = Π<sub>s</sub>(f<sub>i<sub>s</sub></sub><sup>(c<sub>s</sub>)</sup>,f<sub>i<sub>s</sub></sub><sup>(c'<sub>s</sub>)</sup>) 特に, c≠c'ならば (L(c,h), L(c',h)) = 0
</ul>

§7. 標準基底
<ul>
<li> bar involution — の定義: f<sub>i</sub><sup>—</sup> = f<sub>i</sub>, q<sup>—</sup> = q<sup>-1</sup>
<li><font color="#ff0000">定理</font>. bar involution — をPBW基底 L(c,h)について行列表示すると, 辞書式順序に関して上三角で, 対角成分は 1 である.
<li> q<sup>h<sub>i</sub></sup>, e<sub>i</sub><sup>(n)</sup>, f<sub>i</sub><sup>(n)</sup>で生成されるU<sub>q</sub>(g)の Z[q,q<sup>-1</sup>]部分代数をU<sub>Z</sub>であらわす. 
<li> f<sub>i</sub><sup>(n)</sup>で生成されるU<sub>q</sub><sup>-</sup>の Z[q,q<sup>-1</sup>]部分代数をU<sub>Z</sub><sup>-</sup>であらわす.
<li><font color="#ff0000">定理</font>. PBW基底 L(c,h) はU<sub>Z</sub><sup>-</sup>の基底である. (ADE型のときには証明を与えた. それ以外のときの証明はレポート問題)
<li><font color="#ff0000">定理</font>. 次の性質をもつ基底 b(c,h) がただ一つ存在する.
<ul>
<li> b(c,h) はbar involution — で不変
<li> L(c,h) = b(c,h) + Σ <sub>c＜d</sub> b<sub>c,d</sub> L(d,h)
</ul> 
b(c,h)を標準基底という.
</ul>

<hr>
<a name="1203"></a><h2>12月3日にやったこと</h2>

<ul>
<li>先週の「<font color="#ff0000">定理</font>. bar involution — をPBW基底 L(c,h)について行列表示すると, 辞書式順序に関して上三角で, 対角成分は 1 である.」の証明
<li>(b(c,h), b(c',h) = δ<sub>cc'</sub> + qZ[[q]]∩Q(q)
<li> x が, (x,x) = 1 + qZ[[q]]∩Q(q), x<sup>—</sup> = xをみたすと, x = ± b(c,h)である.
<li>したがって { ± b(c,h) | c ∈ Z<sub>≧0</sub><sup>υ</sup> } は, h にはよらない. この集合は * で不変. ただし * は U<sub>q</sub><sup>-</sup>のanti-involutionでf<sub>i</sub>をf<sub>i</sub>にうつすもの.
<li>L<sub>Z</sub>(∞) = L(c,h) 達で生成されるU<sub>q</sub><sup>-</sup>の Z[q]-部分加群とすると, h の取り方に依存しない.
</ul>

<hr>
<a name="1210"></a><h2>12月10日にやったこと</h2>
<ul>
<li> ε<sub>i</sub>(b)の定義
<li> 柏原作用素 e<sup>〜</sup><sub>i</sub>, f<sup>〜</sup><sub>i</sub>の定義
</ul>

§8. quiver (箙)
<ul>
<li> 有限グラフで辺に向きを入れたものを quiver と呼ぶ.
<li> quiverの表現
<li> reflection functor Φ<sub>i</sub><sup>±</sup>の定義
</ul>

<hr>
<a name="0114"></a><h2>1月14日にやったこと</h2>
<ul>
<li> Gabirel の<font color="#ff0000">定理</font> : indecomposable なDynkin quiver の表現と正ルートが一対一に対応する.
</ul>

§9. Hall代数
<ul>
<li> 定義と結合律
</ul>

<hr> <address> <a
href="mailto:nakajima@kusm.kyoto-u.ac.jp">nakajima@kusm.kyoto-u.ac.jp</a>
</address>


