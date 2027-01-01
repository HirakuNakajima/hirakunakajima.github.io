<html>
<head>
 <meta http-equiv="Content-Type" content="text/html; charset=UTF-8">
 <title>Circle and trigonometric functions</title>
    <style>
      * { padding: 0; margin: 0; }
      canvas { background: #fff; display: block; margin: 0 auto; }
    </style>

</head>

<body bgcolor=
#ifdef EBIRA
"#ccffee">
#else
#ifdef TOHOKU
"#ddeeff">
#else
#ifdef RIMS
"#90C0C0">
#else
"#ffffff" text="#000000" link="#0000ff" vlink="#800080" alink="#ff0000">
#endif
#endif
#endif

<font size="5">
直線上の $\cos t$ と $\sin t$ を合わせると、円運動になる
   </font>
<p>

<script type="text/javascript">

   // canvasを作ってHTMLに突っ込む。
   const canvas = document.createElement('canvas');
const context = canvas.getContext('2d');
canvas.width = 500;
canvas.height = 500;
document.body.appendChild(canvas);

// 円運動の中心座標。
// 今回はcanvasの真ん中を中心に移動する。
const centerX = 250;
const centerY = 250;

// 円を描画する中心からの距離。
const distanceFromCenter = 150;

// 表示する円のサイズ。
const circleSize = 10;

// 変化させていくパラメータ。
// angleRadを増加させていき、
// それに伴いxとyが変化していくようにする。
let x = centerX;
let y = centerY;
let angleRad = 0;

// メインループ
function loop(timestamp) {
  // 描画内容を消去する。
  context.clearRect(0, 0, canvas.width, canvas.height);
  
  context.beginPath();
  context.moveTo(centerX - distanceFromCenter, centerY + 1.3 * distanceFromCenter);
  context.lineTo(centerX + distanceFromCenter, centerY + 1.3 * distanceFromCenter);
  context.stroke();

  context.beginPath();
  context.moveTo(centerX + 1.3 * distanceFromCenter, centerY - distanceFromCenter);
  context.lineTo(centerX + 1.3 * distanceFromCenter, centerY + distanceFromCenter);
  context.stroke();

  context.beginPath();
  context.arc(centerX, centerY, distanceFromCenter, 0, Math.PI * 2);
  context.stroke();

  // angleRadを1度ずつ変化させていく。
  // 1度はMath.PI/180ラジアン。
  angleRad += 1 * Math.PI / 180;

  // ここで座標を変化させていく。
  x = distanceFromCenter * Math.cos(angleRad) + centerX;
  y = distanceFromCenter * Math.sin(angleRad) + centerY;

  // 求めた座標に円を描画する。
  context.beginPath();
  context.arc(x, y, circleSize, 0, Math.PI * 2);
  context.fillStyle = 'rgb(0,0,0)'; // 黒
  context.fill();

  context.beginPath();
  context.arc(x, centerY + 1.3 * distanceFromCenter, circleSize, 0, Math.PI * 2);
  context.fillStyle = 'rgb(255, 0, 0)'; // 赤色
  context.fill();

  context.beginPath();
  context.arc(centerX + 1.3 * distanceFromCenter, y, circleSize, 0, Math.PI * 2);
  context.fillStyle = 'rgb(0, 0, 255)'; // 青色
  context.fill();

  window.requestAnimationFrame(loop);
}

window.requestAnimationFrame(loop);

</script>

</body>
</html>
