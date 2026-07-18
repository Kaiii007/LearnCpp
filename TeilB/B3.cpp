#include <iostream>

class Battery
{
public:
    Battery(const double CapacityKWh)
        : m_CapacityKwh{CapacityKWh > 0.0 ? CapacityKWh : 1.0},
          m_ChargeLevel{0.0},
          m_CycleCount{0}
    {
    }

    bool charge(const double KWh)
    {
        if (KWh < 0.0 || m_ChargeLevel + KWh > m_CapacityKwh)
        {
            return false;
        }
        m_ChargeLevel += KWh;
        return true;
    }
    bool discharge(const double KWh)
    {
        if (KWh < 0.0 || m_ChargeLevel + KWh > m_CapacityKwh)
        {
            return false;
        }
        m_ChargeLevel -= KWh;
        m_CycleCount++;
        return true;
    }
    double getChargelevel()const 
    {
        return m_ChargeLevel;
    }
    double getChargePercent() const
    {
       double Percent = 100 / m_CapacityKwh * m_ChargeLevel;
       return Percent;
    }

    int getCyclecount() const
    {
        return m_CycleCount;
    }
    void printStatus()
    {
           {
      std::cout << "Battery: " << m_ChargeLevel << "/" << m_CapacityKwh
                << " kWh (" << getChargePercent() << "%), "
                << m_CycleCount << " Zyklen\n";
   }
    }


private:
    double m_CapacityKwh; // Gesamtkapazitaet in kWh
    double m_ChargeLevel; // aktuelle Ladung in kWh
    int m_CycleCount;     // Anzahl Entladezyklen
};

int main()
{
   Battery akku(75.0);
   std::cout << akku.charge(50.0)    << "\n";   // 1
   std::cout << akku.charge(50.0)    << "\n";   // 0
   std::cout << akku.discharge(20.0) << "\n";   // 1
   std::cout << akku.discharge(100.0)<< "\n";   // 0
   std::cout << akku.charge(-5.0)    << "\n";   // 0
   akku.printStatus();
   return 0;
}