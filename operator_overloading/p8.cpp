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
    void operator ++()
    {
        ++a;
    }

    void show()
    {
        cout<<"A="<<a<<endl;
        cout<<"PRE INCREMENTAL OPERATOR."<<endl;
    }
};
int main()
{
    test t1(10);
    ++t1;
    ++t1;
    ++t1;
    t1.show();
}