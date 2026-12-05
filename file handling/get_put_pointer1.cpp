#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ifstream fin("student.txt");
    fin.seekg(0,ios::beg);
    cout<<fin.tellg();
    fin.close();
}