#include<iostream>
using namespace std;
class test
{
    int a;
    public:
    test(int x)
    {
        a=x;
    }
    void input()
    {
        cout<<"enter number:";
        cin>>a;
    }
    void operator +(test y)
    {
        a=a+y.a;
        cout<<"value="<<a<<endl;
    }
};
int main()
{
    test t1(10),t2(60);
    t1+t2;
}