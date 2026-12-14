//read and write in file
#include<iostream
#include<fstream>
using namespace std;
int main()
{
    string line;
    ofstream fout("sample.txt",ios::out);
    if(!"fout")
    {
        fout<<"error";
    }
    fout<<"enter what u want to write.";
    while(getline(fin,line))
    {
        if(line=="END")
        {
            break;
        }
        fout<<line<<endl;
    }
    fout.close();
    ifstream fin("sample.txt",ios::in)
    
        while(getline(fin,line))
        {
            fout<<line<<endl;
        }
        fin.close();
}