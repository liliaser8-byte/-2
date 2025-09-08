#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x;
    std::cout << "Please enter a value. x: ";
    std::cin >> x;
    if (2 * x + 3 == 0 || 2 * x + 1 == 0) {
        std::cout << "Error: Unable to calculate value because one of the denominators is zero." << std::endl;
        return 1;
    }

    double y = ((4 * pow(x, 2) - 2) * (x + 2)) / (2 * x + 3) + (pow(x, 2) * sin(x)) / (2 * x + 1);

    std::cout << "Calculated value y: " << y << std::endl;

    return 0;
}