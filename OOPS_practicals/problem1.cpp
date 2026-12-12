//WAP to calculate the simple interest
#include<iostream>
using namespace std;
int main()
{
    int pi,roi,t,SI;
    cout<<"enter principle amount: ";
    cin>>pi;
    cout<<"enter rate of interest: ";
    cin>>roi;
    cout<<"enter time: ";
    cin>>t;
    SI=(pi*roi*t)/100;
    cout<<"SIMPLE INTEREST: "<<SI<<endl;
}