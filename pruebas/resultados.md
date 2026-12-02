# Pruebas del sistema de clasificación

## 1. Objetivo

Evaluar el funcionamiento del sistema de detección inductiva y clasificación experimental de envases vacíos mediante medición de masa.

## 2. Calibración de la celda de carga

Se incorporó una celda de carga conectada al Arduino Uno mediante un módulo HX711.

Se utilizó una masa de referencia de 391,4 g y se ajustó el factor de calibración hasta obtener una lectura aproximada de 391,1 g.

**Factor de calibración:** -410.64

Se incorporó una plataforma de madera de 99,5 g, cuyo peso se descuenta mediante una tara automática al iniciar el programa.

## 3. Mediciones de envases vacíos

| Material | Masa del envase | LED correspondiente |
|---|---:|---|
| Botella plástica | 26 g | Amarillo |
| Botella de vidrio | 182 g | Verde |

## 4. Rangos experimentales de clasificación

| Peso registrado | Clasificación |
|---|---|
| Menos de 1,5 g | Sin objeto |
| Desde 1,5 hasta menos de 15 g | Basura general |
| Desde 15 hasta menos de 100 g | Plástico |
| Desde 100 g | Vidrio |
| Metal detectado por sensor inductivo | Metal |

## 5. Resultados observados

- Los cinco LEDs fueron probados individualmente y funcionaron.
- La celda de carga logró medir el peso de referencia con una diferencia de aproximadamente 0,3 g.
- Se comprobó el encendido de los LEDs correspondientes durante las pruebas de clasificación por peso.
- Posteriormente se observaron encendidos de LEDs sin objetos sobre la balanza, por lo que el sistema requiere revisar la tara y la estabilidad de lectura.
- La detección de metal presentó fallas intermitentes durante las pruebas del sistema integrado.

## 6. Limitaciones técnicas

La clasificación de plástico, vidrio y basura general se basa en rangos experimentales de peso y no garantiza la identificación del material.

El sensor inductivo detecta objetos metálicos, pero no permite distinguir exclusivamente aluminio de otros metales.

**Estado actual:** Prototipo en etapa de pruebas y ajustes de integración.
