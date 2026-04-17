#include "MotorWebUI.h"

const char HTML[] PROGMEM = R"rawliteral(
<!DOCTYPE html>
<html>
<head>
<style>
body { background:#0d1117; color:white; text-align:center; }
button { padding:10px; margin:5px; }
</style>
</head>
<body>

<h2>Motor Control</h2>

<input id="deg1" type="number" value="90">
<button onclick="move(1,'cw')">CW</button>
<button onclick="move(1,'ccw')">CCW</button>

<script>
function move(m,d){
  let deg = document.getElementById('deg1').value;
  fetch(`/move?motor=${m}&dir=${d}&deg=${deg}`);
}
</script>

</body>
</html>
)rawliteral";

void initWebUI(ESP8266WebServer &server) {
  server.on("/", [&server]() {
    server.send_P(200, "text/html", HTML);
  });
}