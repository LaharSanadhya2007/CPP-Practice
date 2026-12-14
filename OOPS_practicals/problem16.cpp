//class template
#include<iostream>
using namespace std;

template <class T>
class calculator
{
    T num1,num2;
    public:
    calculator(T n1,T n2)
    {
        num1=n1;
        num2=n2;
    }
    void show()
    {
        cout<<"ADDITION= "<<num1+num2<<endl;
        cout<<"SUBTACTION= "<<num1-num2<<endl;
        cout<<"MULTIPLICATION= "<<num1*num2<<endl;
        if(num2==0)
        {
            cout<<"error occured."<<endl;
        }
        else{
        cout<<"DIVISION= "<<num1/num2<<endl;
        }
    }
};
int main()
{
    cout<<"integer calculations."<<endl;
    calculator <int> calc1(10,5);
    calc1.show();
    cout<<"float calculations."<<endl;
    calculator <float>calc2(10.444f,5.345f);
    calc2.show();
    return 0;
}