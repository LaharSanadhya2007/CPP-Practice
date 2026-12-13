//constructor and destructor
#include<iostream>
using namespace std;
class student
{
    string name,year,section,address;
    int rollno;
    public:
    student()
    { 
        year= "2nd";
        section="E";
    }
    student(string n, int r, string a)
    {
        name=n;
        rollno=r;
        address=a;
    }
    student(student &s)
    {
        name=s.name;
        rollno=s.rollno;
        year=s.year;
        section=s.section;
        address=s.address;
    }
    void display()
    {
        cout<<"name= "<<name<<endl;
        cout<<"roll no= "<<rollno<<endl;
        cout<<"year= "<<year<<endl;
        cout<<"section= "<<section<<endl;
        cout<<"address= "<<address<<endl;
    }

    ~student(){};
};
int main()
{
    student s1,s2,s3,s4("ram",4,"udaipur"),s5,s6("sita",6,"jaipur"),s7;
    s1.display();
    s2.display();
    s3.display();
    s4.display();
    s5.display();
    s6.display();
    s7.display();


}