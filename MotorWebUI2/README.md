# MotorWebUI

Проста бібліотека для створення веб-інтерфейсу керування кроковими двигунами на ESP8266.

---

##  Встановлення


1. Завантажте цей репозиторій як ZIP
2. Відкрийте Arduino IDE
3. Перейдіть у **Sketch → Include Library → Add .ZIP Library**
4. Оберіть завантажений архів
5. Потім у файлі проекту додайте цю бібліотеку: #include <MotorWebUI.h>
---

##  Використання

Підключіть бібліотеку у своєму проєкті:

```cpp
#include <MotorWebUI.h>
#include <ESP8266WebServer.h>

ESP8266WebServer server(80);
```

Ініціалізуйте веб-інтерфейс:

```cpp
void setup() {
  server.begin();
  initWebUI(server);
}
```

---

##  Можливості

* Керування кроковими двигунами через браузер
* Простий та зрозумілий інтерфейс
* Працює на ESP8266 (Wemos D1 mini, NodeMCU)

---
