//operator overloading by friend function
#include<iostream>
using namespace std;
class first
{
    int a;
    public:
    first(int x)
    {
        a=x;
    }
    first()
    {
    }
    friend void operator +(first,first);
};
void operator +(first x,first y)
{
    int a =x.a+y.a;
    cout<<"sum is ="<<a<<endl;
}
int main()
{
    first f1(10),f2(20);
    f1+f2;
}