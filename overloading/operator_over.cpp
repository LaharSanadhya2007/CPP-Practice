#include<iostream>
using namespace std;
class Complex
{
    int r,i;
    public:
    void input()
    {
        cout<<"enter the real and imaginery numbers: "<<endl;
        cin>>r>>i;

    }
    void display()
    {
        cout<<"the number is: "<<r<<"+"<<i<<"i"<<endl;
    } 
    Complex operator +(Complex c)
    {
        Complex temp;
        temp.r=r+c.r;
        temp.i=i+c.i;
        return temp;
    }
};
int main()
{
    Complex c1,c2,c3;
    c1.input();
    c2.input();
    c3=c1+c2;
    c3.display();

    return 0;

}