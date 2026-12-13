//this pointer
#include<iostream>
using namespace std;
class employee
{
    string name,date_of_birth,date_of_joining,department;
    float salary;
    public:
    employee(string name,string date_of_birth,string date_of_joining,string department,float salary)
    {
        this->name=name;
        this->date_of_birth=date_of_birth;
        this->date_of_joining=date_of_joining;
        this->department=department;
        this->salary=salary;
    }
    void display()
    {
        cout<<"name= "<< this->name<<endl;
        cout<<"date of birth= "<< this->date_of_birth<<endl;
        cout<<"date of joining= "<< this->date_of_joining<<endl;
        cout<<"department= "<<this->department<<endl;
        cout<<"salary= "<< this->salary<<endl;
    }
};
int main()
{
    employee e1("rohan","22/3/2000","12/4/2026","IT",200000);
    e1.display();
}
