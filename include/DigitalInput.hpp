#ifndef Digital_INPUT_HPP
#define Digital_INPUT_HPP

#include "hardware/gpio.h"
#include <cstdint>

/// @brief Wrapper para lectura de un pin digital con opción de colocar pull-up o pull-down
class DigitalInput {
  public:
    /// @brief Modos de Pull para la entrada
    enum class Pull : uint8_t { None, Up, Down };

    /// @brief Constructor base
    /// @param pin Pin GPIO a usar como entrada digital
    /// @param pull Modo de Pull a usar
    DigitalInput(uint8_t pin, Pull pull = Pull::None);

    ~DigitalInput() noexcept;

    /// @brief Inicializa el pin, debe ser usado antes de usar cualquier otra función
    void init();

    /// @brief Lee el valor del pin
    /// @return Valor leído del pin
    bool read();

  private:
    uint8_t pin_m;
    Pull pullMode_m;
};

#endif // !Digital_INPUT_HPP