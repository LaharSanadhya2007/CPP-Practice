#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream fout("student.txt",ios::app);
    fout<<"marks=90"<<endl;
    fout.close();
    cout<<"updated"<<endl;
}