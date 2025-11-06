#include <iostream>
using namespace std;

class Car{
    public:
    string brand;
    string value;
    
    Car(string brand, string value){
        this->brand=brand;
        this-> value = value;
    }
    
    void detail(){
        cout<<"Brand: "<<brand<<", Value: "<<value;
    }
    
};

int main(){
    cout<<"Details of car:\n";
    Car C1("Audi", "2Cr");
    C1.detail();
    cout<<endl;
    Car C2("Ferrari", "6Cr");
    C2.detail();
    return 0;
}

