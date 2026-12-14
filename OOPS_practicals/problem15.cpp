//function template
#include <iostream>
using namespace std;
template <typename T>
void swapping(T &a,T &b)
{
    T temp=a;
    a=b;
    b=temp;
}
int main()
{
    int i1=10,i2=20;
    cout<<"before swapping: "<<i1<<" "<<i2;
    swapping(i1,i2);
    cout<<"after swapping: "<<i1<<" "<<i2<<endl;
    float f1=10.222,f2=20.445;
    cout<<"before swapping: "<<f1<<" "<<f2;
    swapping(f1,f2);
    cout<<"after swapping: "<<f1<<" "<<f2<<endl;
    double d1=5.44,d2=8.66;
    cout<<"before swapping: "<<d1<<" "<<d2;
    swapping(d1,d2);
    cout<<"after swapping: "<<d1<<" "<<d2<<endl;
}
