//static data members and member functions
#include <iostream>
using namespace std;
class person
{
    static int count;
    public:
    person()
    {
        count++;
    }
    static void show()
    {
        cout<<"total counts= "<<count<<endl;
    }
};
int person::count=0;
int main()
{
    person p1,p2,p3,p4,p5;
    person::show();
}