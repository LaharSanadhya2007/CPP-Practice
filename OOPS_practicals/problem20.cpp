//read and copy contents in other file
#include<iostream>
#include<fstream>
using namespace std;
int main(){
ifstream file1("source.text",ios::in)

    string line;
    if(!"file1")
    {
        cout<<"error";
    } 
    while(getline(cin,line))
    {
        file1<<line<<endl;
    }

ofstream file2("dest.txt",ios::out)
if(!"file2")
{
    cout<<"error";
}
while(getline(file1,line))
{
    file2<<line<<endl;
}
file1.close();
file2.close();

}