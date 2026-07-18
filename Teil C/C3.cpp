#include "C3.hpp"
#include <iostream>

bool Battery::charge(const double KWh)
{
     if (KWh < 0.0 || m_ChargeLevel + KWh > m_CapacityKWh)
        {
            return false;
        }
        m_ChargeLevel += KWh;
        return true;
}
bool Battery::discharge(const double KWh)
{
    if (KWh < 0.0 || m_ChargeLevel + KWh > m_CapacityKWh)
        {
            return false;
        }
        m_ChargeLevel -= KWh;
        m_Cycles++;
        return true;
    
}
void Battery::printStatus()
{
     {
      std::cout << "Battery: " << m_ChargeLevel << "/" << m_CapacityKWh
                << " kWh (" << getChargePercent() << "%), "
                << m_Cycles << " Zyklen\n";
   }
}