//record of 3 students using 3 different objects of this class
#include<iostream>
using namespace std;
class student
{
    string name,address;
    int year,roll_no;
    char section[5];
    public:
    void input()
    {
        cout<<""<<endl;
        cout<<"enter name: ";
        cin>>name;
        cout<<"enter roll number: ";
        cin>>roll_no;
        cout<<"enter section: ";
        cin>>section;
        cout<<"enter year: ";
        cin>>year;
        cout<<"enter address: ";
        cin>>address;
    }
    void display()
    {
        cout<<""<<endl;
        cout<<"***STUDENT DETAILS***"<<endl;
        cout<<"name: "<<name<<endl;
        cout<<"roll number: "<<roll_no<<endl;
        cout<<"section: "<<section<<endl;
        cout<<"year: "<<year<<endl;
        cout<<"address: "<<address<<endl;
    }
};
int main()
{
    student s1,s2,s3;
    s1.input();
    s1.display();
    s2.input();
    s2.display();
    s3.input();
    s3.display();
}