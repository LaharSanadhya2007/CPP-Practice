//Problem: Employee Management System
#include<iostream>
using namespace std;
class Employee
{
    int empID;
    string empName;
    public:
    static int totalEmployees;
    Employee(int id,string name)
    {
        empID=id;
        empName=name;
       totalEmployees++; 
    }
    void displayDetails()
    {
        cout<<"EMPLOYEE ID="<<empID<<endl;
        cout<<"EMPLOYEE NAME="<<empName<<endl;
    }
};
int Employee :: totalEmployees=0;

int main()
{
    Employee e1(1,"ram");
    Employee e2(2,"shyam");
    Employee e3(3,"mohan");
    Employee e4(4,"sohan");

    e1.displayDetails();
    e2.displayDetails();
    e3.displayDetails();
    e4.displayDetails();
   cout<<"Total employees are="<< Employee :: totalEmployees<<endl;
   return 0;

}