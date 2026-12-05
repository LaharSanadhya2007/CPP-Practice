#include<iostream>
using namespace std;
class test
{
    int a;
    public:
    void input()
    {
        cout<<"enter number:";
        cin>>a;
    }
    void operator +(int x)
    {
        a=a+x;
        cout<<"value="<<a<<endl;
    }
};
int main()
{
    test t1;
    t1.input();
    t1+10;
}