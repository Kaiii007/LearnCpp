#include <iostream>
#include <vector>
#include <string>

enum class Ampel{
  Rot, GelbzuGruen, Gruen, GelbzuRot
};

Ampel naechsteFarbe(const Ampel f){
    switch(f){
        case Ampel::Rot: return Ampel::GelbzuGruen;
        case Ampel::GelbzuGruen: return Ampel::Gruen;
        case Ampel::Gruen: return Ampel::GelbzuRot;
        case Ampel::GelbzuRot: return Ampel::Rot;
        default: return Ampel::Rot;
    };
}

std::string alsString(Ampel phase){
        switch(phase){
        case Ampel::Rot: return "Rot" ;
        case Ampel::GelbzuGruen: return "Gelb";
        case Ampel::Gruen: return "Grün";
        case Ampel::GelbzuRot: return "Gelb";
        default: return "Unbekannt";
    };
}

int main(){
  Ampel  Phase = Ampel::Rot;
  for (int  i=0;  i<8;i++)std::cout<<alsString(naechsteFarbe(Phase))<<"\n";


}