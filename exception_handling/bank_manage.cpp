//Problem: Bank Withdrawal System
#include<iostream>
using namespace std;
class BankAccount
{
    int balance=10000;
    public:
    void withdraw(double amount)
    {
        if(amount<=0)
        {
            throw 0;
        }
        else if(amount>balance)
        {
            throw 1.1;
        }
        else
        {
            balance=balance-amount;
            cout<<"withdrawal succssfully done!"<<endl;
            cout<<"remaining amount: "<<balance<<endl;
        }
    }
   
    
};
int main()
{
    BankAccount b;
    double amount;
    cout<<"enter withdrawal amount:  "<<endl;
    cin>>amount;
    try
    {
        b.withdraw(amount);
        
    }
    catch(int e)
    {
        cout<<"Invalid withdrawal amount!";
    }
    catch(double e)
    {
        cout<<"Insufficient balance!";
    }
    
}