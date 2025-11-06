#include <iostream>
using namespace std;

class Complex{
    public:
    float real;
    float img;
    
    Complex(){
        real = 0.0;
        img = 0.0; 
    }
    
    Complex (float real){
        this->real=real;
        img=0;
    }
    
    Complex(float real, float img){
        this->real=real;
        this-> img = img;
    }
    
    void complex_no(){
        cout<<"Complex No. is: "<<real<<" + "<<img<<"i";
        
    }
    
};

int main(){
    Complex C1(12.45,3.45);
    C1.complex_no();
    return 0;
}

