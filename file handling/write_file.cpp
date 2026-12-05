#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream fout("student.txt");
    fout<<"name:Rahul"<<endl;
    fout<<"year:2nd"<<endl;
    fout<<"roll no:102"<<endl;
    fout.close();
    cout<<"written successfully";
}