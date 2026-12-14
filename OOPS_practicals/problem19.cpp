//read and write in file
#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    string line;
    ofstream fout("dest.txt",ios::out);
    cout<<"enter content(write exit when to stop.)";
    while(true)
    {
        getline(cin,line);
        if(line=="exit")
        {
            break;
        }
        fout<<line<<endl;
    }
    fout.close();
    ifstream fin("dest.txt",ios::in);
    cout<<"content is:"<<endl;
    while(getline(fin,line))
    {
        cout<<line<<endl;
    }
    fin.close();

}