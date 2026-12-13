#include<iostream>
using namespace std;
int main(){
// deletion in array
    int arr[10] = {10, 20, 30, 40, 50};
    int n =  5;
    int i, pos, value;

    cout<<"array elements are: \n";
    for(i=0; i<n; i++){
        cout<<"element at index "<<i<<" are "<<arr[i]<<endl;

    }
    cout<<"enter the position to delete element in array: \n";
    cin>>pos;
    
    value = arr[pos];

    for(i = pos; i<n; i++){
        arr[i] = arr[i+1];
    }
    
    n = n-1;

    cout<<"value deleted from the array is: "<<value<<endl;


    cout<<"array after deletion: \n";
    for(i = 0; i<n; i++){
        cout<<"element at index: "<<i<<" is"<<arr[i]<<endl;
    }
    cout<<"total length of the array is: \n"<<n;




    return 0;
}