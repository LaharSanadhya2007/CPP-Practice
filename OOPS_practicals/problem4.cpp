//addition of numbers by overloading different datatypes
#include<iostream>
using namespace std;
class test
{
    int c;
    float d;
    double e;

    public:
    void add(int a, int b)
    {
        c=a+b;
        cout<<"integer sum= "<<c<<endl;
    }
    void add (float a ,float b)
    {
        d=a+b;
        cout<<"floats sum= "<<d<<endl;
    }
    void add(double a,double b)
    {
        e=a+b;
        cout<<"doubles sum= "<<e<<endl;
    }
    
    void add (int a,float b)
    {
        d=a+b;
        cout<<"int and float sum= "<<d<<endl;
    }
    void add(float a,double b)
    {
        e=a+b;
        cout<<"float and double sum= "<<e<<endl;
    }
    void add(int a,double b)
    {
        e=a+b;
        cout<<"int and double sum= "<<e<<endl;
    }

};
int main()
{
    test t;
    t.add(2,3);
    t.add(2.123f,3.135f);
    t.add(2.22,3.33);
    t.add(2,3.123f);
    t.add(2.234f,3.44);
    t.add(2,3.55);
}