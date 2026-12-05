#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ifstream fin("student.txt");
    if(!fin)
    {
        cout<<"ERROR:not able to open the file";
        return 1;
    }
    cout<<"file opened successfull"<<endl;
    fin.close();
    cout<<"file read successfull"<<endl;
}