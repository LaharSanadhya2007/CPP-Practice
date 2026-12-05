//Problem: Bank Management System
#include<iostream>
using namespace std;
class Bank
{
    string bankName;
    static int totalAccounts;
    public:
    Bank(string name){
        bankName=name;
        totalAccounts++; 
        
    }
    void static displayTotalAccounts()
    {
        cout<<"Total banks ="<<totalAccounts<<endl;
    }
    void displayBankName()
    {
        cout<<"Bank Name= "<<bankName<<endl;
        
    }
    
};
int Bank :: totalAccounts=0;
int main()
{
    Bank b1("SBI");
    Bank b2("RBI");
    Bank b3("HDFC");
    b1.displayBankName();
    b2.displayBankName();
    b3.displayBankName();
    
    Bank::displayTotalAccounts();
    
    
}