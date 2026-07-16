#include <iostream>
#include <vector>
#include <string>
#include <cctype>

std::string umdrehen(std::string s)
{
    std::string s_backwd;
    for (int i = s.size() - 1; i >= 0; i--)
    {
        s_backwd.append(1, s[i]);
    }

    return s_backwd;
}

bool isAPalindrom(std::string s)
{
    std::string s_bckwd = umdrehen(s);
    if (s_bckwd == s)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int zaehleVokale(std::string s)
{
    int Vokale = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
        {
            Vokale += 1;
        }
    }
    return Vokale;
}
int zaehleWoerter(std::string s){
 int Woerter = 1;
 if (s.empty()){
    Woerter = 0;
 }   
 for (int i = 0; i < s.size(); i++){
    if( s[i] == ' '){
        Woerter += 1;
    }
 }
 return Woerter;
}
int main()
{

    std::string s = {"otto isi otto"};

    std::string s_bckwd = umdrehen(s);

    std::cout << s_bckwd << "\n";

    bool Palcheck = isAPalindrom(s);

    std::cout << Palcheck << "\n";

    int Vokale = zaehleVokale(s);
    std::cout << Vokale << " \n";
    int Woerter = zaehleWoerter(s);
    std::cout << Woerter<< "\n";
}

