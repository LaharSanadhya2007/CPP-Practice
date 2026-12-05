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
    void operator >(test y)
    {
        if(a>y.a)
        {
            cout<<"obj 1 is greater"<<endl;
        }
        else
        {
            cout<<"obj 2 is greater"<<endl;
        }
        
    }

};
int main()
{
    test t1(80),t2(30);
    t1>t2;
}