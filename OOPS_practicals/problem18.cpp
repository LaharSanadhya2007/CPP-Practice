//user defined exception handling
#include<iostream>
using namespace std;
int main()
{
    int A;
    cout<<"enter amount to withdraw: ";
    cin>>A;
    try{
        if(A%100 !=0)
        {
            throw 1;
        }
        if(A>15000)
        {
            throw 'c';
        }
        cout<<"withdrawal successfull."<<endl;
    }
    catch(int x)
    {
        cout<<"amount should be multiple of 100"<<endl;
    }
    catch(char m)
    {
        cout<<"amount should be less than or equal to 15000."<<endl;
    }
}