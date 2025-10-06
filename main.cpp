#include <iostream>

#include "src/oops.hpp"

int main() {
    int num = getValidatedInt(1, 100, "Please enter a value between 1 and 100:", "Your value is invalid");

    std::cout << "\nThe value chosen by the user is " << num << std::endl;

    return 0;
}
