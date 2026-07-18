/*Anforderungen

Baue eine Klasse Rectangle mit drei Konstruktoren (Überladung!):


Rectangle() — Default: 1×1
Rectangle(const double size) — Quadrat: size×size
Rectangle(const double width, const double height) — beliebig


Dazu:


Private: m_width, m_height
double area() const, double perimeter() const
void print() const
Ein Destruktor, der "--- DESTRUCTOR ---" ausgibt*/
#include <iostream>
class Rectangle
{
    public:
    Rectangle()
        : m_width{1.0},
          m_length{1.0}
    {
    }
    Rectangle(const double size)
        : m_width{size},
          m_length{size}
    {
    }
    Rectangle(const double width, const double length)
        : m_width{width},
          m_length{length}
    {
    }

    ~Rectangle()
    {
        std::cout << "--- DESTRUCTOR ---\n";
    }
    double area() const
    {
        double area = m_width * m_length;
        return area;
    }

    double perimeter() const
    {
        double perimeter = 2 * m_width + 2 * m_length;
        return perimeter;
    }
    void print()const {
        std::cout << m_width << "x" << m_length
                  << " Flaeche=" << area()
                  << " Umfang=" << perimeter() << "\n";
    }
private:
    const double m_width;
    const double m_length;

    
};



int main()
{
   Rectangle standard;              // 1x1
   Rectangle quadrat(5.0);          // 5x5
   Rectangle beliebig(3.0, 4.0);    // 3x4

   standard.print();
   quadrat.print();
   beliebig.print();

   // Destruktoren laufen am Ende von main in UMGEKEHRTER Reihenfolge
   // der Erzeugung (LIFO, wie der Stack): beliebig, quadrat, standard.
   return 0;
}