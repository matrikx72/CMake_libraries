#include <iostream>
#include "Leaver.h"

int main()
{
    Leaver::Leaver leave;
    std::string name;
    std::cout << "Enter name: ";
    std::cin >> name;
    std::cout << leave.leave(name) << std::endl;
    return EXIT_SUCCESS;
}
