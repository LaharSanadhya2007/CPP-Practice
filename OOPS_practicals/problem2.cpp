//maintain the record of employee 
#include <iostream>
using namespace std;
int main()
{
    struct employee
    {
        string name, DOB,date_of_joining,department;
        float salary;
    }e1;
    cout<<"enter name: ";
    cin>>e1.name;
    cout<<"enter date of birth: ";
    cin>>e1.DOB;
    cout<<"enter date of joining: ";
    cin>>e1.date_of_joining;
    cout<<"enter department: ";
    cin>>e1.department;
    cout<<"enter salary: ";
    cin>>e1.salary;

    
    cout<<"****STUDENT DETAILS****"<<endl;
    cout<<"Employee Name: "<<e1.name<<endl;
    cout<<"Employee date of birth: "<<e1.DOB<<endl;
    cout<<"Employee date of joining: "<<e1.date_of_joining<<endl;
    cout<<"Employee deparment: "<<e1.department<<endl;
    cout<<"Employee salary: "<<e1.salary<<endl;
}