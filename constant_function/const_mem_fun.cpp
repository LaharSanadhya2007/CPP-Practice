//Bank Account Information System
#include<iostream>
using namespace std;
class BankAccount
{
    int accountNum;
    string accountHolder;
    float balance;
    int deposited;
    public:
    BankAccount(): accountNum(12345678),accountHolder("RAM"),balance(10000)
    {
    }
    void displayBalance() const
    {
        cout<<"BANK BALANCE="<<balance<<endl;
    }
    void displayDetails() const
    {
        cout<<"ACCOUNT DETAILS"<<endl;
        cout<<"ACCOUNT NUMBER="<<accountNum<<endl;
        cout<<"ACCOUNT HOLDER NAME="<<accountHolder<<endl;
        cout<<"BANK BALANCE="<<balance<<endl;
    }
    void deposit()
    {
        cout<<"MONEY TO BE DEPOSITED= ";
        cin>>deposited;
        if (deposited>0)
        {
            balance+=deposited;
        }
        else{
            cout<<"invalid"<<endl;
        }
    }
};
int main()
{
    BankAccount ba;
    ba.displayDetails();
    ba.deposit();
    ba.displayBalance();
    ba.displayDetails();
}