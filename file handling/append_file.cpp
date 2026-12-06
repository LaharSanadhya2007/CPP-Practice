#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream fout("student.txt",ios::app);
    fout<<"marks=80"<<endl;
    fout<<"branch=CSE(AI)"<<endl;
    fout.close();
    cout<<"updated"<<endl;
}