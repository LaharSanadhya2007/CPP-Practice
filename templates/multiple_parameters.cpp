//Multiple template parameters
#include<iostream>
using namespace std;
template <class T1, class T2>
class test
{
    T1 a;
    T2 b;
    public:
    test(T1 x, T2 y)
    {
        a=x;
        b=y; 
    }
    void display()
    {
        cout<<a<<" "<<b<<endl;
    }

};
int main()
{
    test < int, float > t1(10,2.2);
    t1.display();
}