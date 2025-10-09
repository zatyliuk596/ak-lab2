#include <iostream>
#include "calc.h"

int main() {
    std::cout << "3 + 5 = " << add(10, 4) << "\n";
    std::cout << "5 - 3 = " << sub(30, 20) << "\n";
    std::cout << "100 + 200 = " << add(100, 200) << "\n";
    return 0;
}
