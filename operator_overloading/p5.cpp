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
    test()
    {};
    test operator + (test y)
    {
        test temp;
        temp.a=a+y.a;
        return(temp);
    }
    test operator -(test y)
    {
        test temp;
        temp.a=a-y.a;
        return(temp);
    }
    test operator * (test y)
    {
        test temp;
        temp.a=a*y.a;
        return(temp);
    }
    void show()
    {
        cout<<"value="<<a<<endl;
    }

};
int main()
{
    test t1(50),t2(30),t3(40),t4(20),t5;
    t5=t1+t2-t3*t4;
    t5.show();
}