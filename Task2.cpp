#include<iostream>
using namespace std;
class Memorycheck{
    public:
    string name;
//Parameterized constructor called

    Memorycheck(string n){
        name=n;
        cout<<"Constructor called for "<<name<<endl;
    }
     //Destructor called 
~Memorycheck() {
    cout<<"Destructor called for "<<name<<endl;
}   
};
//Here we will create objects on stack and heap

int main(){
//Here the object is created on stack as it is the syntax that we use a normal variable and class name on stack memory 
    Memorycheck s1("Book");
//stack object  automatically delete we did not have to delete the stack objects 

//now we will create two  objects on heap as accoding to requirments 
    Memorycheck *h1=new Memorycheck("Table");
    //we use here new as it is the heap's syntax and we use pointer because when the new gives a new address it wil store into the pointer's address 
    
    Memorycheck*h2=new Memorycheck("Hat");


delete h1;//we only delete one object on heap as required 

//we did not delete h2 so it will not be deleted 


return 0;
}