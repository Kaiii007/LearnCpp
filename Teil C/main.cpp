#include <iostream>

#include "C3.hpp"
#include "C3.cpp"

int main()
{
    Battery akku(75.0);
    akku.charge(50.0);
    akku.discharge(20.0);
    akku.printStatus();
    return 0;
}