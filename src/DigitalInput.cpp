#include "DigitalInput.hpp"

DigitalInput::DigitalInput(uint8_t pin, Pull pull) : pin_m{pin}, pullMode_m{pull} {}

DigitalInput::~DigitalInput() noexcept {
    gpio_disable_pulls(pin_m);
}

void DigitalInput::init() {
    gpio_init(pin_m);
    gpio_set_function(pin_m, gpio_function_rp2350::GPIO_FUNC_SIO);
    gpio_set_dir(pin_m, GPIO_IN);

    switch (pullMode_m) {
        using enum Pull;
    case Up:
        gpio_pull_up(pin_m);
        break;

    case Down:
        gpio_pull_down(pin_m);
        break;

    case None:
        gpio_disable_pulls(pin_m);
        break;
    }
}

bool DigitalInput::read() {
    return gpio_get(pin_m);
}
