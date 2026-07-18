#ifndef C3_HPP_INCLUDED
#define C3_HPP_INCLUDED

class Battery
{
public:
    Battery(const double CapacityKWh)
        : m_CapacityKWh{CapacityKWh > 0.0 ? CapacityKWh : 1.0},
          m_ChargeLevel{0.0},
          m_Cycles{0}
    {
    }
    bool charge(const double KWh);
    bool discharge(const double KWh);
    double getChargelevel() const {return m_ChargeLevel;}
    double getChargePercent() const{return m_ChargeLevel / m_CapacityKWh * 100;}
    int getCyclecount() const {return m_Cycles;}
    void printStatus();
    private:
    double m_CapacityKWh; // Gesamtkapazitaet in kWh
    double m_ChargeLevel; // aktuelle Ladung in kWh
    int m_Cycles;     // Anzahl Entladezyklen
};

#endif