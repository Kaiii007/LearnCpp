#include <iostream>
#include <string>
#include <vector>

class Konto
{
private:
    std::string inhaber;
    double Kontostand;
    std::vector<std::string> historie;

public:
    Konto(std::string name, double startbetrag) : inhaber(name)
    {
        Kontostand = (startbetrag > 0) ? startbetrag : 0;
        historie.push_back("Eröffnung mit: " + std::to_string((int)startbetrag));
    }

    void Einzahlen(double betrag)
    {
        if (betrag > 0)
        {
            Kontostand += betrag;
            historie.push_back("Einzahlung: " + std::to_string((double)betrag) + "neuer Kontostand: " + std::to_string((double)Kontostand));
        }
    }

    bool abheben(double betrag)
    {
        if (betrag > 0 && betrag <= Kontostand)
        {
            Kontostand -= betrag;
            historie.push_back("Abhebung: " + std::to_string((double)betrag) + "neuer Kontostand: " + std::to_string((double)Kontostand));
            return true;
        }
        else
        {
            historie.push_back("Abhebung Fehlgeschlagen!");
            return false;
        }
    }

    double getKontostand()
    {
        return Kontostand;
    }

    void printHistorie()
    {
        for (int i = 0; i < historie.size(); i++)
            std::cout << historie[i]<<"\n";
    }
};

int main()
{
    Konto k("Anna", 100);
    k.Einzahlen(50);
    k.abheben(30);
    k.abheben(5000);  // abgelehnt
    k.Einzahlen(-10); // abgelehnt
    k.printHistorie();
}