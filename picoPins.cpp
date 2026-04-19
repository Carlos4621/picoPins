#include "DigitalInput.hpp"
#include "DigitalOutput.hpp"
#include "pico/stdlib.h"
#include <cstdio>

// Ejemplo simple:
// - Entrada: botón en GPIO 14 con pull-up
// - Salida: LED en el pin LED por defecto de la placa
#define BUTTON_PIN 14

int main() {
    stdio_init_all();

    DigitalInput button{BUTTON_PIN, DigitalInput::Pull::Up};
    DigitalOutput led{PICO_DEFAULT_LED_PIN};

    button.init();
    led.init();

    while (true) {
        const bool pressed = !button.read();
        led.set(pressed);
        printf("Boton: %s\n", pressed ? "presionado" : "libre");
        sleep_ms(100);
    }
}
