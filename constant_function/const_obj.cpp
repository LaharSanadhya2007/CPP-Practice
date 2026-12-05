//Library Book Management System
#include<iostream>
using namespace std;
class book
{
    int bookID;
    string bookName;
    float price;
    public:
    book(): bookID(101),bookName("BEAUTY AND THE BEAST"),price(250)
    {
    }
    void displayBook() const
    {
        cout<<"**BOOK DETAILS**"<<endl;
        cout<<"BOOK ID="<<bookID<<endl;
        cout<<"BOOK NAME="<<bookName<<endl;
        cout<<"BOOK PRICE="<<price<<endl;
    }
    void updatePrice() 
    {
        cout<<"enter updated price: ";
        cin>>price;
    }

};
int main()
{
    book const b;
    b.displayBook();
   //b.updatePrice() its a non constant member function so it cant be called in a constant object and cant be modiefied
}