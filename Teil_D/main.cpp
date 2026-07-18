#include <iostream>

#include "D4.hpp"

int main()
{
    Vehicle basis("Generic", 120.0);
    Car golf("Golf", 200.0, 5);
    Motorbike ktm("KTM Duke", 180.0, false);

    basis.printInfo();
    std::cout << "Name (getname): " << basis.getname() << "\n\n";

    golf.printInfo();
    std::cout << "Tueren: " << golf.getdoors() << "\n\n";

    ktm.printInfo();
    std::cout << "Beiwagen: " << ktm.gethasSidecar() << "\n";

    return 0;
}