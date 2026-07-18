#include <iostream>

int main(){
        float x = 3.14;

        //std::cout << x << &x;


        float * pntr_x = &x;


        //std::cout << sizeof(x)<<"\n"<< sizeof(pntr_x)<<"\n";

        *pntr_x = 2.71;
        std::cout<<x;

        float& ref_x= x;

        ref_x = 1.8;

        std::cout<< "\n"<<*pntr_x<< "\n";

}