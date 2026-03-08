#include<iostream>
using namespace std;
class BankAccount{
    private:
    string accountHolderName;
    string accountNumber;
    double balance;
    // Default Constructor
    BankAccount(){
        accountHolderName = "";
        accountNumber = "";
        balance = 0.0;
    }
public:
    
    // Parameterized Constructor
    BankAccount(string name, string number, double initialBalance){
          setname(name);
          setnumber(number);
        setbalance(initialBalance);
    }
    //Copy Constructor
    BankAccount(const BankAccount &other){
        accountHolderName = other.accountHolderName;
        accountNumber = other.accountNumber;
        balance = other.balance;
}
// Destructor
    ~BankAccount(){
        // Cleanup code if needed
};
    //Setter for Name 
    void setname(string name){
       if(name!=""){
        accountHolderName=name;
       }
       else{
        cout<<"Invalid name. Name cannot be empty."<<endl;
       }
    }
    //Setter for Account Number
    void setnumber(string number){
        if( number <= "99999" && number >= "00000"){
            accountNumber=number;
        }
        else{
            cout<<"Invalid account number. Account number must be a 5-digit number."<<endl;
        }
    }
    //Setter for balance
    void setbalance(double initialBalance){
        if(initialBalance>=0){
            balance=initialBalance;
        }
        else{
            cout<<"Invalid balance. Balance cannot be negative."<<endl;
        }
        balance=initialBalance;
    }
    //Getter for name
    string getname(){
        return accountHolderName;
    }
    //Getter for account number
    string getnumber(){
        return accountNumber;
    }
    //Getter for balance
    double getbalance(){
        return balance;
    }
//Display the function
void displayAccountInfo(){
    cout<<"Account Holder Name: "<<accountHolderName<<endl;
    cout<<"Account Number: "<<accountNumber<<endl;
    cout<<"Balance: "<<balance<<endl;
}
};
int main(){
    //now create a object of the class bank account by using parameterized constructor
    BankAccount a1("Urooj", "12345", 1000.0);
    // Display account information
    a1.displayAccountInfo();
    cout<<endl;
    // Create a copy of the existing bank account using the copy constructor
    BankAccount a2(a1);
    // Display the copied account information
    a2.displayAccountInfo();
    return 0;
}

    
    