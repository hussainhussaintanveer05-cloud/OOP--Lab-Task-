#include<iostream>
using namespace std;
class Book{
    public:
    string name;
    //Default Constructor 
    Book( ){
       string name=" ENG";
        cout<<"Default constructor called for "<<name<<endl;
    }
    //Parameterized constructor 
    Book(string n){
        name=n;
        cout<<"Parameterized constructor called for "<<name<<endl;
    }
    //Copy constructor 
    Book(const Book &n){
        name=n.name;
        cout<<"Copy constructor called for "<<name<<endl;
    }
    ~Book(){
        cout<<"Destructor called for "<<name<<endl;
    }
};
int main(){
    Book b1;
    Book b2(" PF");
    Book b3 = b2;
    return 0;
    
}