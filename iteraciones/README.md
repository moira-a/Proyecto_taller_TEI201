# Iteraciones del Prototipo

## Iteración 1: Montaje inicial

En la primera etapa se realizó el montaje básico del sistema utilizando un Arduino Uno, un sensor inductivo y un LED indicador.

El objetivo fue comprobar que el sensor pudiera detectar la presencia de un objeto metálico y que el Arduino respondiera encendiendo el LED.

## Iteración 2: Incorporación del buzzer

Una vez comprobado el funcionamiento del sensor y del LED, se agregó un buzzer como señal sonora.

Con esta modificación, cuando el sensor detecta un objeto metálico, el sistema entrega dos tipos de retroalimentación:

- Señal visual mediante el LED.
- Señal sonora mediante el buzzer.

## Iteración 3: LED externo en la tapa

Para mejorar la visibilidad del sistema, se incorporó un segundo LED ubicado en la tapa del prototipo.

Este LED se conectó mediante cables para permitir su instalación fuera de la protoboard y se programó para funcionar al mismo tiempo que el LED principal.

## Iteración final

La versión final integra:

- Sensor inductivo.
- Arduino Uno.
- LED principal.
- LED externo en la tapa.
- Buzzer.
- Estructura diseñada en 3D.

Las fotografías y videos del funcionamiento del prototipo se encuentran en la carpeta `pruebas`.


## Iteración 4: Incorporación de celda de carga y clasificación por peso

Se incorporó una celda de carga con módulo HX711 al prototipo para medir la masa de los residuos depositados.

Se añadieron indicadores luminosos diferenciados por categoría:

- Rojo: metal.
- Verde: vidrio.
- Amarillo: plástico.
- Azul: basura general.

Se implementó una plataforma de madera de 99,5 g y un procedimiento de tara automática para descontar su masa.

El software fue modificado para priorizar la detección inductiva de metal y, cuando no se detecta metal, realizar una clasificación experimental mediante rangos de peso.

Se realizaron pruebas de calibración y clasificación con botellas vacías de plástico y vidrio. La integración completa continúa en revisión debido a una falla reciente en la detección de metal.
