#ifndef D4_HPP
#define D4_HPP
#include <string>

class Vehicle{
    public:
    Vehicle(const std::string &name , const double MaxSpeed);

    ~Vehicle();


    void printInfo()const;
    std::string getname() const {return m_name;}




protected:
std::string m_name;
double m_MaxSpeed;
};

class Car : public Vehicle{
public:
    Car(const std::string &name, const double MaxSped, const int doors);
    ~Car();

    int getdoors() const;

    private: 
        int m_doors;
};

class Motorbike : public Vehicle{
    public:
    Motorbike(const std::string &name, const double MaxSpeed, const bool hasSidecar );
    ~Motorbike();
   bool gethasSidecar() const;

    private:
    bool m_hasSidecar;
};

#endif