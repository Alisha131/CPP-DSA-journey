#include<iostream>
using namespace std;

void  bubblesort(int A[], int n){
    for(int i = 0; i<n-1; i++){
        for(int j = 0; j<n-1-i; j++){
            if(A[j]>A[j+1]){
                swap(A[j], A[j+1]);
            }
            
        }
    }
}
void printarr(int A[], int n){
    for(int i = 0; i<n; i++){
        cout<<A[i]<<" ";
    }
    cout<<endl;
}

int main(){

  int n = 5;
  int A[] = {1, 7, 2, 9, 5};


  bubblesort(A, n);
  printarr(A, n);
    return 0;
}