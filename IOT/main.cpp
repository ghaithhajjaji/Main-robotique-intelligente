#include <Arduino.h>
#include <WiFi.h>
#include <PubSubClient.h>
#include <ESP32Servo.h>

// Configuration des servomoteurs
Servo servos[5];
int servoPositions[5] = {0, 0, 0, 0, 0};
const int servoPins[5] = {5, 18, 19, 21, 22};

// Configuration réseau
const char* ssid = "Orange-6778";
const char* password = "Samirsahbeni221973";
const char* mqtt_server = "test.mosquitto.org";

WiFiClient espClient;
PubSubClient client(espClient);

// Déclaration des fonctions
void setup_wifi();
void reconnect();
void callback(char* topic, byte* payload, unsigned int length);

const char* topics[5] = {
  "IOT2/servo1",
  "IOT2/servo2",
  "IOT2/servo3",
  "IOT2/servo4",
  "IOT2/servo5"
};

void setup_wifi() {
  delay(10);
  Serial.println("\nConnexion à: " + String(ssid));
  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nConnecté! Adresse IP: " + WiFi.localIP().toString());
}

void callback(char* topic, byte* payload, unsigned int length) {
  char message[length + 1];
  memcpy(message, payload, length);
  message[length] = '\0';

  Serial.print("Reçu sur [");
  Serial.print(topic);
  Serial.print("]: ");
  Serial.println(message);

  int angle = atoi(message);
  if (angle < 0 || angle > 180) return;

  for (int i = 0; i < 5; i++) {
    if (String(topic) == String(topics[i])) {
      servoPositions[i] = angle;
      servos[i].write(angle);

      // Confirmer la position sur un topic de réponse
      char confirmation[32];
      sprintf(confirmation, "Servo%d: %d°", i + 1, angle);
      client.publish("servo/confirmation", confirmation);
    }
  }
}

void reconnect() {
  while (!client.connected()) {
    Serial.print("Connexion MQTT...");
    if (client.connect("ESP32_MP")) {
      Serial.println("connecté!");
      for (int i = 0; i < 5; i++) {
        client.subscribe(topics[i]);
        Serial.println("Abonné à: " + String(topics[i]));
      }
    } else {
      Serial.print("Échec, code: ");
      Serial.println(client.state());
      delay(5000);
    }
  }
}

void setup() {
  Serial.begin(115200);
  for (int i = 0; i < 5; i++) {
    servos[i].attach(servoPins[i]);
    servos[i].write(servoPositions[i]);
  }

  setup_wifi();
  client.setServer(mqtt_server, 1883);
  client.setCallback(callback);
}

void loop() {
  if (!client.connected()) reconnect();
  client.loop();
}
