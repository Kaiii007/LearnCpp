#include <iostream>
#include <string>


enum class Ampel {
    Rot, GelbzuGruen, GelbzuRot, Gruen
};

Ampel naechsterZustand(Ampel a) {
    switch(a){
    case Ampel::Rot: return Ampel::GelbzuGruen;
    case Ampel::GelbzuGruen: return Ampel::Gruen;
    case Ampel::Gruen: return Ampel::GelbzuRot;
    case Ampel::GelbzuRot: return Ampel::Rot;

    }
    return Ampel::Rot;
}

std::string AmpelalsText(Ampel a){
    switch(a){
        case Ampel::Rot: return "Rot";
        case Ampel::GelbzuGruen: return "Gelb";
        case Ampel::Gruen: return "Gruen";
        case Ampel::GelbzuRot: return "Gelb";
    }
    return "?";
}

int main(){
    Ampel a = Ampel::Rot;
    for (int i = 1; i<= 6; i++){
        a = naechsterZustand(a);
        std::cout << AmpelalsText(a) << "\n";
    }
}
