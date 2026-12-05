//Student Record Management
#include<iostream>
using namespace std;
class Student
{
    const int rollno;
    string name;
    float marks;
    public:
    Student(): rollno(101),name("Rahul"),marks(85.5) //parameterized constructor
    {
    }
    void  updateMarks()
    {
        cout<<"enter updated marks: "<<endl;
        cin>>marks;
       
    }
    void displayDetails()
    {
        cout<<"**Student Details**"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"roll no:"<<rollno<<endl;
        cout<<"marks: "<<marks<<endl;
    }
};
int main()
{
    Student s;
    s.displayDetails();
    s.updateMarks();
    s.displayDetails();

    return 0;
}