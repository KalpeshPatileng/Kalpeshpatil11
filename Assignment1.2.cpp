#include <iostream>
using namespace std;

class BankAccount {

private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:

    void setAccount(int acc,string name,double bal){
        accountNumber=acc;
        accountHolderName=name;
        balance=bal;
    }

    void deposit(double amount){
        balance += amount;
        cout<<"Amount Deposited\n";
    }

    void withdraw(double amount){

        if(amount <= balance){
            balance -= amount;
            cout<<"Withdraw Successful\n";
        }
        else{
            cout<<"Insufficient Balance\n";
        }
    }

    void display(){

        cout<<"Account Number: "<<accountNumber<<endl;
        cout<<"Name: "<<accountHolderName<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
};

int main(){

    BankAccount acc;
    int choice;
    double amount;

    acc.setAccount(101,"Kalpesh",5000);

    do{

        cout<<"\n1.Deposit\n2.Withdraw\n3.Display\n4.Exit\n";
        cin>>choice;

        switch(choice){

        case 1:
        cin.ignore();
            cout<<"Enter Amount: ";
            cin>>amount;
            acc.deposit(amount);
            break;

        case 2:
            cout<<"Enter Amount: ";
            cin>>amount;
            acc.withdraw(amount);
            break;

        case 3:
            acc.display();
            break;
        }

    }while(choice!=4);

}