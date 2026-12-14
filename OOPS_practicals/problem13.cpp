//operator overloading
//arithmetic class 2obj +operator overload member function subtract also - operator friend function
#include<iostream>
using namespace std;
class arithmetic
{
    int a;
    public:
  arithmetic(int x=0)
  {
    a=x;
  }  

  arithmetic operator +(arithmetic y)
  {
    arithmetic temp;
    temp.a=a+y.a;
    return temp;
  }
  friend arithmetic operator -(arithmetic x,arithmetic y);
  void display()
  {
    cout<<a<<endl;
  }
};
arithmetic operator -(arithmetic x,arithmetic y)
{
    arithmetic temp;
    temp.a=x.a-y.a;
    return temp;
}
int main()
{
    arithmetic t1(50),t2(60),t3,t4;
    cout<<"1st number:";
    t1.display();
    cout<<"2nd number:";
    t2.display();
    cout<<"add= ";
    t3=t1+t2;
    t3.display();
    cout<<"subtract= ";
    t4=t1-t2;
    t4.display();

}