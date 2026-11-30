
#include "HX711.h"

// ========================================
// CLASIFICADOR DE RECICLAJE - ARDUINO UNO
// VERSION DE DIAGNOSTICO DE PESO
// ========================================

// SENSOR INDUCTIVO
const int SENSOR_METAL = 2;

// CELDA DE CARGA HX711
const int PIN_DT = 3;
const int PIN_SCK = 4;

// LEDS
const int LED_VERDE = 5;      // Vidrio
const int LED_AZUL = 6;       // Basura general
const int LED_ROJO = 7;       // Metal
const int LED_TAPA = 8;       // Metal
const int LED_AMARILLO = 9;   // Plastico

// BUZZER
const int BUZZER = 10;

// BALANZA
HX711 balanza;

// FACTOR DE CALIBRACION
const float FACTOR = -410.64;

// LIMITES DE PESO EN GRAMOS
const float PESO_MINIMO = 1.5;
const float LIMITE_GENERAL = 15.0;
const float LIMITE_PLASTICO = 100.0;

// ========================================
// APAGAR TODOS LOS LEDS
// ========================================

void apagarLEDs() {
  digitalWrite(LED_VERDE, LOW);
  digitalWrite(LED_AZUL, LOW);
  digitalWrite(LED_ROJO, LOW);
  digitalWrite(LED_TAPA, LOW);
  digitalWrite(LED_AMARILLO, LOW);
}

// ========================================
// CONFIGURACION INICIAL
// ========================================

void setup() {

  Serial.begin(9600);

  pinMode(SENSOR_METAL, INPUT_PULLUP);

  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_AZUL, OUTPUT);
  pinMode(LED_ROJO, OUTPUT);
  pinMode(LED_TAPA, OUTPUT);
  pinMode(LED_AMARILLO, OUTPUT);

  pinMode(BUZZER, OUTPUT);

  apagarLEDs();
  noTone(BUZZER);

  // Iniciar balanza
  balanza.begin(PIN_DT, PIN_SCK);
  balanza.set_scale(FACTOR);

  Serial.println("INICIANDO CLASIFICADOR...");
  Serial.println("Dejar SOLO la tabla en la balanza");

  delay(2000);

  // Tara automatica
  if (balanza.is_ready()) {

    balanza.tare(15);

    Serial.println("TARA COMPLETADA");
    Serial.println("Peso de tabla descontado");

  } else {

    Serial.println("ERROR: HX711 NO RESPONDE");

  }

  Serial.println("SISTEMA LISTO");
  Serial.println("----------------------");
}

// ========================================
// PROGRAMA PRINCIPAL
// ========================================

void loop() {

  // Revisar primero el sensor inductivo
  int estadoMetal = digitalRead(SENSOR_METAL);

  // CASO 1: DETECTA METAL
  if (estadoMetal == LOW) {

    apagarLEDs();

    digitalWrite(LED_ROJO, HIGH);
    digitalWrite(LED_TAPA, HIGH);

    tone(BUZZER, 2000);

    Serial.println("METAL DETECTADO");
    Serial.println("CLASIFICACION: METAL");

  }

  // CASO 2: NO DETECTA METAL
  else {

    noTone(BUZZER);
    apagarLEDs();

    if (balanza.is_ready()) {

      // Leer peso sin modificar el signo
      float peso = balanza.get_units(5);

      // DIAGNOSTICO: mostrar el valor real
      Serial.print("PESO REAL SIN CORREGIR: ");
      Serial.print(peso, 2);
      Serial.println(" g");

      // SIN OBJETO
      if (peso >= -PESO_MINIMO &&
          peso < PESO_MINIMO) {

        Serial.println("SIN OBJETO");

      }

      // PESO NEGATIVO
      else if (peso < -PESO_MINIMO) {

        Serial.println("ATENCION: PESO NEGATIVO");
        Serial.println("Revisar signo de calibracion");
      }

      // BASURA GENERAL
      else if (peso < LIMITE_GENERAL) {

        digitalWrite(LED_AZUL, HIGH);
        Serial.println("CLASIFICACION: GENERAL");

      }

      // PLASTICO
      else if (peso < LIMITE_PLASTICO) {

        digitalWrite(LED_AMARILLO, HIGH);
        Serial.println("CLASIFICACION: PLASTICO");

      }

      // VIDRIO
      else {

        digitalWrite(LED_VERDE, HIGH);
        Serial.println("CLASIFICACION: VIDRIO");

      }

    } else {

      apagarLEDs();
      Serial.println("ERROR: HX711 NO RESPONDE");

    }
  }

  Serial.println("----------------------");
  delay(300);
}
