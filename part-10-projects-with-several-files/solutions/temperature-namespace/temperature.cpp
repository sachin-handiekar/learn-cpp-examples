#include "temperature.h"

namespace temperature {
    double toFahrenheit(double celsius) {
        return celsius * 9 / 5 + 32;
    }

    double toCelsius(double fahrenheit) {
        return (fahrenheit - 32) * 5 / 9;
    }
}
