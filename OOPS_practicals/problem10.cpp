//inheritance
#include<iostream>
using namespace std;
class father
{
    public:
    void f_display()
    {
        cout<<"father class."<<endl;
    }
};
class mother
{
    public:
    void m_display()
    {
        cout<<"mother class."<<endl;
    }
};
class child :public father,public mother
{
    public:
    void c_display()
    {
        cout<<"child class."<<endl;
    }
};
class grandchild: public child
{
    public:
    void g_display()
    {
        cout<<"grandchild class."<<endl;
    }
};
int main()
{
    child  c;
    c.f_display();
    c.m_display();
    c.c_display();
    grandchild g;
    g.f_display();
    g.c_display();
}
