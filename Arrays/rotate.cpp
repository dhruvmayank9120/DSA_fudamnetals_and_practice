// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr[] = {3,6,8,11,23,90};

//     int n = sizeof(arr)/sizeof(arr[0]);

//     int last = arr[n-1];

//     for(int i=n-1; i>0; i--)
//     {
//         arr[i] = arr[i-1];
//     }

//     arr[0] = last;

//     for(int i=0;i<n;i++)
//     {
//         cout<<arr[i]<<" ";
//     }

//     return 0;
// }

#include <iostream>
using namespace std;
int main(){

    int arr[8]={2,45,11,78,43,12,90,34};

    //starting from the last element and storing it in a variable
    int num = arr[7];

    //loop started second last element and stored it in the next index  
    for(int i=6; i>=0; i--){
        arr[i+1]=arr[i];
    }

    //remaining last element is stored in the first index
    arr[0]=num;
    //printed all the elements of the array after rotation  
    for(int i=0; i<8; i++){
        cout<<arr[i]<<" ";
    }

    return 0;


}