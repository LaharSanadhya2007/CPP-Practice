#include<iostream>
using namespace std;
class test
{
    int a,b;
    public:
    friend istream & operator >>(istream &,test &);
    friend ostream & operator <<(ostream &,test &);

};
istream & operator >>(istream & input,test &y)
{
    cout<<"enter 2 numbers:";
    input>>y.a>>y.b;
    return(input);
}
ostream & operator <<(ostream & output,test & y)
{
    output<<"values are= ";
    output<<y.a <<" "<< y.b<<""<<endl;
    return(output);
}
int main()
{
    test t1;
    cin>>t1;
    cout<<t1;
}
