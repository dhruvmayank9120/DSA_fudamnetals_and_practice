// repated elements in an array(basic method)
// #include <iostream>
// using namespace std;
// int main(){
//     int arr[8]={2,45,34,78,11,2,90,34};

//     cout<<"Repeated elements are: ";
//     //fisrt loop is for the first element and second loop is for the next element and compare both the elements if they are same then print that element
//     for(int i=0; i<8; i++){
//         //this loop is for the next element and compare with the first element if they are same then print that element
//         for(int j=i+1; j<8; j++){
//             if(arr[i]==arr[j]){
//                 cout<<arr[i]<<" ";
//                 break;
//             }
//         }
//     }

//     return 0;
// }

//-->using xor operator to find the repeated element in an array
#include <iostream>
using namespace std;
int main(){
    int arr[8]={2,45,34,78,11,2,90,34};
    // we initialized a variable res with 0 and then we will xor all the elements of the array with this variable and at the end we will get the repeated element because xor of two same numbers is 0 and xor of any number with 0 is that number itself
    int res=0;

    for(int i=0; i<8; i++){
        res=res^arr[i];
    }

    cout<<"Repeated element is: "<<res;

    return 0;
}