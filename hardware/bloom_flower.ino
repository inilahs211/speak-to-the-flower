// Bloom: receives mood 0-100 from the web prototype over USB serial (9600 baud)
#include <Servo.h>
Servo petals;
const int R = 3, G = 5, B = 6;
const int CLOSED = 20, OPEN = 160; // tune these to your mechanism
String buf;
int current = 50;

void setup() {
  Serial.begin(9600);
  petals.attach(9);
  pinMode(R, OUTPUT); pinMode(G, OUTPUT); pinMode(B, OUTPUT);
  show(50);
}

void show(int mood) {           // mood: 0 wilted .. 100 full bloom
  petals.write(map(mood, 0, 100, CLOSED, OPEN));
  analogWrite(R, map(mood, 0, 100, 90, 255));
  analogWrite(G, map(mood, 0, 100, 40, 60));
  analogWrite(B, map(mood, 0, 100, 0, 120));
}

void loop() {
  while (Serial.available()) {
    char c = Serial.read();
    if (c == '\n') {
      int v = constrain(buf.toInt(), 0, 100);
      if (v != current) { current = v; show(v); }
      buf = "";
    } else if (isDigit(c)) {
      buf += c;
    }
  }
}
