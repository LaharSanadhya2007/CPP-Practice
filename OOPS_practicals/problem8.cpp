//friend function
#include<iostream>
using namespace std;
class mother;
class father
{
    string name;
    public:
    father(string n)
    {
        name=n;
    }
    friend void display(father f,mother m);
};
class mother
{
    string name;
    public:
    mother(string n)
    {
        name=n;
    }
    friend void display(father f,mother m);
};
void display(father f,mother m)
{
    cout<<"father's name : "<<f.name<<endl;
    cout<<"mother's name : "<<m.name<<endl;
}
int main()
{
    father f1("akash");
    mother m1("sunita");
    display(f1,m1);
}