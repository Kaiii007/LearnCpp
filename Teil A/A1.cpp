#include <iostream>
#include <vector>
void tausche(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void minMax(const std::vector<int>& zahlen, int& min, int& max) {

    if (zahlen.empty()){
        std::cout << "Liste ist leer";
        return;

    }
    min = zahlen[0];
    max = zahlen[0];
    for ( int i = 0; i < zahlen.size();i++){
        if( zahlen[i] > max){
            max = zahlen[i];
        }

        if(zahlen[i] < min){
            min = zahlen[i];
        }
    }
    

}

void verdopple(std::vector<int>& zahlen){
    for ( int i = 0; i < zahlen.size(); i++){
        zahlen[i]*=2;
    }
}


int main () {
    int x = 5, y = 7;
    tausche(x,y);

    std::vector <int> z = {5,6,7,8,9,10};
    int lo, hi;
    minMax(z,lo,hi);

    std:: cout << x << " "<<y << "\n" << lo << " " << hi << "\n";
  
    verdopple(z);

    for (int wert : z) {
    std::cout << wert << " ";
    }
    std::cout << "\n";


}

