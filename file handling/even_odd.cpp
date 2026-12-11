#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream even("Even.txt");
    ofstream odd("Odd.txt");
    int n;
    cout<<"enter 20 integers: ";
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>n;
    
    if(n%2==0)
    {
        even<<n<<" ";
    }
    else{
        odd<<n<<" ";
    }
    }
    even.close();
    odd.close();

    ifstream e("Even.txt");
    ifstream o("Odd.txt");
    cout<<"Even numbers are= ";
    while(e>>n)
    {
        cout<<n<<" ";
    }
    cout<<"Odd numbers are= ";
    while(o>>n)
    {
        cout<<n<<" ";
    }
    e.close();
    o.close();
}