void setup() {
  Serial.begin(115200);
}

void loop() {
  int nemDegeri = analogRead(34);

  float nemYuzdesi = (4095.0 - nemDegeri) / 4095.0 * 100.0;

  Serial.print("Toprak nem sensor degeri: ");
  Serial.println(nemDegeri);

  Serial.print("Toprak nemi: ");
  Serial.print(nemYuzdesi);
  Serial.println("%");

  if (nemYuzdesi < 30) {
    Serial.println("SULAMA GEREKLI");
  }
  else if (nemYuzdesi <= 60) {
    Serial.println("NEM NORMAL");
  }
  else {
    Serial.println("NEM YUKSEK - SULAMA DURDUR");
  }

  Serial.println("----------------");
  delay(1000);
}
