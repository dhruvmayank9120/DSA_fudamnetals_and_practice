//pattern
//2 3 13 8 7
//3 13 8 7
//13 8 7
//8 7
//7

#include <iostream>
using namespace std;
int main()
{
    int arr[5]={2,3,13,8,7};
    for(int i=0;i<5;i++)    {
        for(int j=i;j<5;j++)
        {
            cout<<arr[j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}