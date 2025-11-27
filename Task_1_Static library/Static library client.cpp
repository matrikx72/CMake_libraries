#include <iostream>
#include "Greeter.h"

int main()
{
    Greeter::Greeter greeter;
    std::string name;
    std::cout << "Enter name: ";
    std::cin >> name;
    std::cout << greeter.greet(name) << std::endl;
    return EXIT_SUCCESS;
}
