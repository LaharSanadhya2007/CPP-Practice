#include<iostream>
using namespace std;
class test
{
    int a;
    public:
    test(int x)
    {   a=x;
    }
    test()
    {};
    test operator + (test y)
    {
        test temp;
        temp.a=a + y.a;
        return(temp);
    }
    void show()
    {
        cout<<"enter number:"<<a<<endl;
    }
};
int main()
{
    test t1(50),t2(20),t3;
    t3=t1+t2;
    t3.show();

}