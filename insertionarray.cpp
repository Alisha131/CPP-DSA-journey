#include<iostream>
using namespace std;
int main(){
//insertion and deletion in arry
    int arr[10] = {10, 20, 30, 40, 50};
    int n =  5;
    int i, pos, value;

    cout<<"array elements are: \n";
    for(i=0; i<n; i++){
        cout<<"element at index "<<i<<" are "<<arr[i]<<endl;

    }
    cout<<"enter the position to insert element in array: \n";
    cin>>pos;

    cout<<"enter the value to insert: \n";
    cin>>value;

    for(i=n-1; i>=pos; i--){
        arr[i+1] = arr[i];
    }

    arr[pos]  = value;
    n = n+1;

    cout<<"array after insertion: \n";
    for(i = 0; i<n; i++){
        cout<<"element at index: "<<i<<" is"<<arr[i]<<endl;
    }
    cout<<"total length of the array is: \n"<<n;




    return 0;
}