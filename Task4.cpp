#include<iostream>
using namespace std;
class Student {
    public:
    int id;
    //Constructor called 
    Student(int i){
        id = i;
        cout<<"Constructor called for id: "<<id<<endl;
    }
    //copy constructor called 
    Student(Student &s){
        id = s.id;
        cout<<"Copy Constructor called for id: "<<id<<endl;
    }
    //Destructor caled
    ~Student(){
        cout<<"Destructor called for id: "<<id<<endl;
    }
};
void displaybyvalue(Student s){
    cout<<"Inside displaybyvalue function for id: "<<s.id<<endl;
};
void displaybyreference(Student &s){
    cout<<"Inside displaybyreference function for id: "<<s.id<<endl;
};
int main(){
    Student s1(152);
    displaybyvalue(s1);
    displaybyreference(s1);
    cout<<"End of main function"<<endl;
    return 0;
}