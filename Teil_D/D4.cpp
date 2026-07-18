#include "D4.hpp"
#include <string>
#include <iostream>

Vehicle::Vehicle(const std::string &name, const double MaxSpeed)
    : m_name{name},
      m_MaxSpeed{MaxSpeed >= 0.0 ? MaxSpeed : 0.0}

{
};
Vehicle::~Vehicle()
{
    std::cout << "Vehicle-Destruktor: " << m_name << "\n";
}

void Vehicle::printInfo() const
{
    std::cout << "Name: " << m_name << "\nMaxSpeed: " << m_MaxSpeed << "\n";
}

Car::Car(const std::string &name, const double MaxSpeed, const int doors)
    : Vehicle(name, MaxSpeed),
      m_doors{doors > 0 ? doors : 1}
{
}
Car::~Car()
{
    std::cout << "Car-Destruktor: " << m_name << "\n";
}
int Car::getdoors() const
{
    return m_doors;
}

Motorbike::Motorbike(const std::string &name, const double MaxSpeed, const bool hasSidecar)
    : Vehicle(name, MaxSpeed),
      m_hasSidecar{hasSidecar}
{
}
Motorbike::~Motorbike()
{
    std::cout << "Motorbike-Destruktor: " << m_name << "\n";
}

bool Motorbike::gethasSidecar() const
{
    return m_hasSidecar;
}
