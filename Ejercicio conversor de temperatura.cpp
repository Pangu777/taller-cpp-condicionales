#include <iostream>

int main() {

    double celsius, fahrenheit, kelvin, rankine;

    std::cout << "Ingresa la temperatura en Celsius: ";
    std::cin >> celsius;

    fahrenheit = (celsius * 9.0 / 5.0) + 32;
    kelvin = celsius + 273.15;
    rankine = (celsius * 9.0 / 5.0) + 491.67;

    std::cout << "Resultados";

    std::cout << "\nResultado en Fahrenheit: " << fahrenheit << " °F";
    std::cout << "\nResultado en Kelvin: " << kelvin << " K";
    std::cout << "\nResultado en Rankine: " << rankine << " °R";

    return 0;
}