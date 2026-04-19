#ifndef DIGITAL_OUTPUT_HPP
#define DIGITAL_OUTPUT_HPP

#include "hardware/gpio.h"
#include <cstdint>

/// @brief Wrapper para un pin digital de salida
class DigitalOutput {
  public:
    /// @brief Constructor base
    /// @param pin Pin GPIO a usar como salida digital
    DigitalOutput(uint8_t pin);

    /// @brief Inicializa el pin, debe ser usado antes de usar cualquier otra función
    void init();

    /// @brief Establece el valor del pin
    /// @param value Valor a establecer
    void set(bool value);

    /// @brief Establece en HIGH el pin
    void on();

    /// @brief Establece en LOW el pin
    void off();

  private:
    uint8_t pin_m;
};

#endif // !DIGITAL_OUTPUT_HPP