#include <iostream>

int ggT(int a, int b)
{
    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;
    while (b != 0)
    {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
class Bruch
{
private:
    int zaehler, nenner;

public:
    Bruch(int z, int n) : zaehler(z), nenner(n == 0 ? 1 : n) {}
    void kuerzen()
    {
        int t = ggT(zaehler, nenner);
        if (t != 0)
        {
            zaehler /= t;
            nenner /= t;
        }
    }

    Bruch add(Bruch o)
    {
        Bruch e(zaehler * o.nenner + nenner * o.zaehler, nenner * o.nenner);
        e.kuerzen();
        return e;
    }

    Bruch mult(Bruch o)
    {
        Bruch e(zaehler * o.zaehler, nenner * o.nenner);
        e.kuerzen();
        return e;
    }
    void Ausgeben()
    {
        std::cout << zaehler << "/" << nenner << "\n";
    }

    double alsDezimal()
    {
        double e = static_cast<double> (zaehler) / nenner;
        return e;
    }
};

int main()
{
    Bruch a(1, 2), b(3, 4);
    Bruch amalb = a.mult(b);
    Bruch aplusb = a.add(b);
    double adez = a.alsDezimal();
    aplusb.Ausgeben();
    amalb.Ausgeben();
    std::cout << adez << "\n";
}