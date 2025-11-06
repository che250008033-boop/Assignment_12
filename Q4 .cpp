#include <iostream>
using namespace std;

class Box{
    public:
    float lenght;
    float breadth;
    float height;
    
    Box(){
        cout<<"I am constructor used when all lenght, breadht and height initialised to 1\n";
        lenght = 1.0;
        breadth = 1.0; 
        height =1.0;
    }
    
    Box(float lenght, float breadth, float height){
        cout<<"I am constructor used when all lenght, breadht and height entered by user\n";
        this->lenght=lenght;
        this->breadth=breadth;
        this->height = height;
    }
    
    Box(float height){
        cout<<"I am constructor used when lenght, breadht are equal to 1 and height in given by user\n";
        lenght=1;
        breadth =1;
        this->height=height;
    }
    void volume(){
        cout<<"Volume is equal to: "<<lenght*breadth*height<<"\n";
        
    }
    
};

int main(){
    Box B1(12.45);
    B1.volume();
    Box B2;
    B2.volume();
    Box B3(3,4.5,5.6);
    B3.volume();
    return 0;
}
