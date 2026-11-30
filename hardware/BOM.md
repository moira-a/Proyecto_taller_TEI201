# Lista de Materiales (BOM)

## 1. Componentes electrónicos

| Cantidad | Componente | Función |
|---|---|---|
| 1 | Arduino Uno | Control y procesamiento del sistema |
| 1 | Sensor inductivo LJ12A3 | Detectar objetos metálicos |
| 1 | Celda de carga | Medir el peso de los residuos |
| 1 | Módulo HX711 | Procesar la señal de la celda de carga |
| 1 | Protoboard | Realizar las conexiones del circuito |
| 1 | LED rojo | Indicar detección de metal |
| 1 | LED adicional de la tapa | Reforzar la señal de detección de metal |
| 1 | LED verde | Indicar clasificación de vidrio |
| 1 | LED amarillo | Indicar clasificación de plástico |
| 1 | LED azul | Indicar clasificación de basura general |
| 5 | Resistencias de 220 Ω | Limitar la corriente de los LEDs |
| 1 | Resistencia de 10 kΩ | Conexión de señal del sensor inductivo |
| 1 | Buzzer | Emitir una alerta sonora al detectar metal |
| Varios | Cables Dupont macho-macho | Conectar los componentes electrónicos |
| 1 | Fuente de alimentación de 9 V DC | Alimentar el sistema |
| 1 | Cable USB | Programar el Arduino Uno |

**Nota:** Las cantidades corresponden al montaje descrito. Debe verificarse si permanece instalada alguna resistencia adicional del circuito del sensor inductivo.

## 2. Componentes físicos y estructurales

| Cantidad | Componente | Función |
|---|---|---|
| 1 | Estructura principal del prototipo | Contener y proteger el sistema |
| 1 | Tapa del sistema | Integrar los indicadores y la zona de ingreso de residuos |
| 1 | Plataforma de madera de 99,5 g | Superficie de apoyo para medir los residuos |
| 1 | Soporte para celda de carga | Mantener fijo el sistema de pesaje |
| 1 | Soporte para LED externo | Instalar el indicador en la tapa |
| Según diseño | Piezas de MDF y/o impresas en 3D | Construcción y montaje del prototipo |
| Según montaje | Tornillos, tuercas y elementos de fijación | Sujetar los componentes |

## 3. Distribución de conexiones Arduino Uno

| Componente | Pin del Arduino |
|---|---|
| Sensor inductivo | D2 |
| HX711 - DT | D3 |
| HX711 - SCK | D4 |
| LED verde - Vidrio | D5 |
| LED azul - Basura general | D6 |
| LED rojo - Metal | D7 |
| LED adicional de la tapa | D8 |
| LED amarillo - Plástico | D9 |
| Buzzer | D10 |
| HX711 - VCC | 5V |
| HX711 - GND | GND |

## 4. Software utilizado

| Software | Utilización |
|---|---|
| Arduino IDE 2.x | Programación y carga del código en Arduino Uno |
| Biblioteca HX711 de Rob Tillaart | Lectura y calibración de la celda de carga |
| Autodesk Fusion 360 | Diseño y modelado tridimensional |
| GitHub | Almacenamiento del código, modelos y documentación |

## 5. Configuración del sistema de pesaje

La celda de carga se encuentra conectada al módulo HX711, que transmite las mediciones al Arduino Uno.

Se utiliza un factor de calibración experimental de **-410.64**, obtenido mediante pruebas con una masa conocida.

La plataforma de madera tiene una masa de **99,5 g**. Para descontarla de las mediciones, el sistema ejecuta una tara automática al iniciarse, con la plataforma instalada y sin residuos sobre ella.

## 6. Clasificación experimental de residuos

| Condición | Clasificación | Indicador |
|---|---|---|
| Sensor inductivo detecta metal | Metal | LED rojo y LED de la tapa |
| Peso menor de 1,5 g | Sin objeto | Ninguno |
| Peso desde 1,5 g hasta menos de 15 g | Basura general | LED azul |
| Peso desde 15 g hasta menos de 100 g | Plástico | LED amarillo |
| Peso de 100 g o más | Vidrio | LED verde |

Los rangos de peso fueron definidos experimentalmente para la demostración con envases vacíos.

**Limitación técnica:** el peso no permite identificar inequívocamente el material de un residuo. Asimismo, el sensor inductivo detecta metales, pero no distingue específicamente el aluminio de otros materiales metálicos.

## 7. Estado del montaje

- Conexiones de los cinco LEDs comprobadas mediante programa de prueba.
- Celda de carga HX711 calibrada y con lecturas de peso verificadas.
- Clasificación mediante peso comprobada con los envases de prueba.
- Detección inductiva de metal pendiente de nueva verificación en el sistema integrado.
