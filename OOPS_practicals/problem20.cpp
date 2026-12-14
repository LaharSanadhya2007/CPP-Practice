//read and copy contents in other file
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream file("student.txt");
    file<<"good hello";
    file<<"everyone i am student";
    file.close();
    ifstream fin("student.txt",ios::in);
    ofstream fout("dest file",ios::out);
    string line;
    if(!fin)
    {
        cout<<"error.";
        return 1;
    }
    while(getline(fin,line))
    {
        fout<<line<<endl;
    }
    cout<<"successfully copied.";

    fin.close();
    fout.close();

}