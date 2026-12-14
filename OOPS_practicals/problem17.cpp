//exception overloading
#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"enter 2 numbers: "<<endl;
    cin>>a>>b;
    try
    {
        if(b==0)
        {
            throw b;
        }
        cout<<"division= "<<a/b<<endl;
    }
 catch(int x)
 {
    cout<<"not divisible."<<endl;
 }
}