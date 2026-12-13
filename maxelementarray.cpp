#include<iostream>
using namespace std;

int main(){
    int arr[100], max, n;
    
    cout<<"enter the size of array: ";
    cin>>n;

    cout<<"enter elements of array: "<<endl;
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
    
    max = arr[0];

for(int i = 1; i<n; i++){
    if(arr[i] > max){
        max = arr[i];
    }
 }
cout<<"maximum element of array  is: "<<max;

    return 0;
}