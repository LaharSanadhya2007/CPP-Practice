#include<iostream>
using namespace std;
class Animal
{
    public:
   virtual void sound()
    {
        cout<<"Animal makes sound"<<endl;
    }
};
class dog: public Animal 
{ public:
    void sound() override
    {cout<<"dog barks"<<endl;
}
};
class cat : public Animal
{
    public:
    void sound() override
    {cout<<"cat meow"<<endl;
}
};
int main()
{
    Animal * ptr;
    dog d;
    cat c;
    ptr = &d;
    ptr-> sound();
    ptr = &c;
    ptr-> sound(); 
}