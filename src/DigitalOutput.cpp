#include "DigitalOutput.hpp"

DigitalOutput::DigitalOutput(uint8_t pin) : pin_m{pin} {}

void DigitalOutput::init() {
    gpio_init(pin_m);
    gpio_set_function(pin_m, gpio_function_rp2350::GPIO_FUNC_SIO);
    gpio_set_dir(pin_m, GPIO_OUT);
}

void DigitalOutput::set(bool value) {
    gpio_put(pin_m, value);
}

void DigitalOutput::on() {
    gpio_put(pin_m, true);
}

void DigitalOutput::off() {
    gpio_put(pin_m, false);
}
