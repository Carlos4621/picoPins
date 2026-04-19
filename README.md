# picoPins

Wrapper básico para Raspberry Pi Pico con dos wrappers:

- `DigitalInput`: lectura de un GPIO con pull-up/pull-down.
- `DigitalOutput`: control de un GPIO como salida.

## Contenido

- `picoPins.cpp`: demo de botón en GPIO 14 y LED en la placa.
- `include/` y `src/`: implementación de los wrappers.

## Compilación

Usa CMake con el Pico SDK y genera el binario en `build/`.

## Nota

El pin del botón y el LED se pueden cambiar según tu cableado o placa.