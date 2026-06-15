#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();

  Serial.println("Temperature and Humidity Monitor Started");
}

void loop() {

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("Failed to read sensor!");
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  // Status Logic
  if (temperature > 30 && humidity > 80) {
    Serial.println("Status: HOT AND HUMID");
  }
  else if (temperature > 30) {
    Serial.println("Status: HOT");
  }
  else if (humidity > 80) {
    Serial.println("Status: HUMID");
  }
  else {
    Serial.println("Status: ENVIRONMENT NORMAL");
  }

  Serial.println("----------------");

  delay(2000);
}