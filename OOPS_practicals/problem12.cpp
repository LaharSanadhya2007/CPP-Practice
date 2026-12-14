//virtual function
#include<iostream>
using namespace std;
class parent
{
    string name;
    int age;
    public:
    virtual void show()
    {
        cout<<"name:"<<endl;
        cout<<"age:"<<endl;
    }
};
class child:public parent
{
    public:
    void show() override
    {
        cout<<"SOHAN"<<endl;
        cout<<"20"<<endl;
    }
};
int main()
{
    parent *p;
    child c;
    p=&c;
    p->show();
    
    
}
