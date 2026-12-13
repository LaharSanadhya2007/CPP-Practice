//recoords of 100 employees using an array of 100 objects
#include<iostream>
using namespace std;
class employee{
    string name,DOB,department,date_of_joining;
    float salary;
    public:

    void input(){
    cout<<"enter name of employee: ";
    cin>>name;
    cout<<"enter dob of employee: ";
    cin>>DOB;
    cout<<"enter doj of employee: ";
    cin>>date_of_joining;
    cout<<"enter department of employee: ";
    cin>>department;
    cout<<"enter salary of employee: ";
    cin>>salary;
    }
    void show(){
        cout<<"**EMPLOYEES DETAILS**"<<endl;
        cout<<""<<endl;
    cout<<"name of employee: "<<name<<endl;
    cout<<"dob of employee: "<<DOB<<endl;
    cout<<"doj of employee: "<<date_of_joining<<endl;
    cout<<"department of employee: "<<department<<endl;
    cout<<"salary of employee: "<<salary<<endl;
    cout<<""<<endl;

    }
};
int main()
{
    int i,n;
    cout<<"enter number of employees : ";
    cin>>n;
    employee *e= new employee [n];
    for(i=0;i<n;i++)
    {
     e[i].input();   
    }
    for(i=0;i<n;i++)
    {
     e[i].show();
    }
}
