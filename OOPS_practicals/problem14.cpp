//increment and decrement overloading
#include<iostream>
using namespace std;
class arithmetic
{
    int num;
    public:
    arithmetic(int n)
    {
      num=n;  
    }
    void operator ++()
    {
        ++num;
    }
    friend void operator --(arithmetic &y);
    void show()
    {
        cout<<num<<endl;
    }
};
void operator --(arithmetic &y)
{
    --y.num;
}
int main()
{
    arithmetic a(10);
    cout<<"original value : ";
    a.show();
    ++a;
    cout<<"after increment value is: ";
    a.show();
    --a;
    cout<<"after decrement value is: ";
    a.show();
}