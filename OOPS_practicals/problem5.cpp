//allocate and deallocate the memory for integers
#include <iostream>
using namespace std;
int main()
{
    int n,i;
    int *a;
    cout<<"enter number of elements : ";
    cin>>n;
    a=(int *) new int [n];
    cout<<"enter the elements: ";
    for (i=0;i<n;i++)
    {
        cin>>a[i];
    }
    cout<<"elements are: ";
    for (i=0;i<n;i++)
    {
        cout<<a[i]<<endl;
    }
    delete a;

}
