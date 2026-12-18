#include <iostream>
#include "math_utils.h"

int main() {
    std::cout << std::boolalpha;
    std::cout << "GCD(48, 18) = " << gcd(48, 18) << "\n";
    std::cout << "LCM(4, 6) = " << lcm(4, 6) << "\n";
    std::cout << "Is 28 perfect? " << isPerfect(28) << "\n";
    return 0;
}
