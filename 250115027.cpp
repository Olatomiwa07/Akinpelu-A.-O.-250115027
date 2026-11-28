#include <iostream>
#include <iomanip>

int main() {
    // Declare variables using double for double-precision floating-point arithmetic
    double celsius = 0.0;
    double fahrenheit = 0.0;

    std::cout << "Enter temperature in Celsius: ";
    if (!(std::cin >> celsius)) {
        std::cerr << "Error: Invalid numeric input.\n";
        return 1;
    }

    // 9.0 / 5.0 forces floating-point division (avoiding integer division 9 / 5 == 1)
    fahrenheit = (celsius * (9.0 / 5.0)) + 32.0;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << celsius << " °C is equal to " << fahrenheit << " °F\n";

    return 0;
}
