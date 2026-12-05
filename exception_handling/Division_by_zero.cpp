#include<iostream>
using namespace std;
int main()
{
    float a,b;
    cout<<"enter 2 numbers: ";
    cin>>a>>b;
    try
    {
        if(b==0)
        {throw b;
        }
        cout<<"Division= "<<a/b<<endl;
    }
    catch(int b)
    {
        cout<<"division by zero not possible.";
    }
}