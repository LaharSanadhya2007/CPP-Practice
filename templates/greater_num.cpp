#include<iostream>
using namespace std;
template <class T>
T greater_num(T a,T c)
{
    if(a>c)
    {
        return a;
    }
    else
    {
        return c;
    }
}
int main()
{
    cout<<greater_num(10,40)<<endl;
    cout<<greater_num(10.1,20.5)<<endl;
    cout<<greater_num('z','f')<<endl;


}