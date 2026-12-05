//Example: Store and display a value
#include<iostream>
using namespace std;
template <class T>
class first
{
    T value;
    public:
    first(T v)
    {
        value=v;
    }
    void show()
    {
        cout<<"value: "<<value<<endl;
    }

};
int main()
{
    first<int> f1(10);
    first<float> f2(10.12f);
    first<string> f3("raman");


    f1.show();
    f2.show();
    f3.show();

}