#include <iostream>
using namespace std;

class Rectangle{
    public:
    float lenght;
    float breadth;
    
    Rectangle(){
        lenght = 1.0;
        breadth = 1.0; 
    }
    
    Rectangle(float lenght, float breadth){
        this->lenght=lenght;
        this->breadth=breadth;
    }
    
    void area(){
        cout<<"Area is equal to: "<<lenght*breadth;
        
    }
    
};

int main(){
    Rectangle R1(12.45,3.45);
    R1.area();
    return 0;
}
