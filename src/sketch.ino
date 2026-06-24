#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define PIN_LDR     34
#define PIN_BUZZER  15
#define THRESHOLD   3000  

Adafruit_SSD1306 oled(128, 64, &Wire, -1);

void setup() {
  Serial.begin(115200);
  pinMode(PIN_BUZZER, OUTPUT);
  
  oled.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  oled.clearDisplay();
  oled.setTextColor(WHITE);
}

void loop() {
  int nilaiCahaya = analogRead(PIN_LDR);
  
  // Konversi ke "SpO2 palsu" skala 0-100
  int spo2 = map(nilaiCahaya, 0, 4095, 0, 100);

  // Tampil di OLED
  oled.clearDisplay();
  oled.setTextSize(1);
  oled.setCursor(0, 0);
  oled.println("Pulse Oximeter KW");
  oled.drawLine(0, 10, 128, 10, WHITE);
  
  oled.setTextSize(3);
  oled.setCursor(20, 20);
  oled.print(spo2);
  oled.print("%");
  
  oled.setTextSize(1);
  oled.setCursor(0, 55);
  if (spo2 < 40) {
    oled.println("WARNING: SpO2 RENDAH");
    digitalWrite(PIN_BUZZER, HIGH);
  } else {
    oled.println("Status: Normal");
    digitalWrite(PIN_BUZZER, LOW);
  }
  
  oled.display();
  Serial.println(nilaiCahaya);
  delay(500);
}