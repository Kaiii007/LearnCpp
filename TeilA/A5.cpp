#include <iostream>

void stackDemo(){
    int i = 5;
    std::cout<< &i<<"\n";
}
void heapDemo(){
    int* i = new int(42);
    
    std::cout<< *i <<"\n";
    delete i;
    i = nullptr;
    
}

int main () {
    stackDemo();
    heapDemo();
}