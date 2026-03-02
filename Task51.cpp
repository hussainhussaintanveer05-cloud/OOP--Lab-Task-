#include<iostream>
using namespace std;
class Engine{
    public:
    //Constructor called
    Engine(){
       cout<<"Constructor called for Engine"<<endl;
    }
//Destructor called 
~Engine(){
    cout<<"Destructor called for Engine"<<endl;
}
};
class Car{
    public:
    Engine e; //Car has an engine 
    //Constructor called 
    Car(){
        cout<<"Constructor called for Car"<<endl;
    }
    //Destructor called
    ~Car(){
        cout<<"Destructor called for Car"<<endl;
    }
};
int main(){
    Car c1; //Creating an object of Car class
    return 0;
}