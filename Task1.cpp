#include <iostream>
using namespace std;

class Tracer {
    string name;
public:
    // Constructor called 

    Tracer(string n) {
        name = n;
        cout << "Constructor called for  " << name << endl;
    }

    // Destructor called 

    ~Tracer() {
        cout << "Destructor called for  " << name << endl;
    }
};

// Function for third  object that we call at the last of program 

void show() {
    Tracer O3("Urooj ");
}
//here is the first  object in main function 

int main() {

    Tracer O1("Fatima ");   

 //Second  object by using Nested block inside main 

     {
        Tracer O2("Meer ");  
    }
     show();   //Calling function for the last (third) object 

    return 0;
}