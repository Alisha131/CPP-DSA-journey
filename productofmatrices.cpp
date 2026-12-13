#include<iostream>
using namespace std;

int main(){
    int a[2][2], b[2][2], prod[2][2] = {0};
    
    cout<<"enter first matrix: "<<endl;
    for(int i = 0; i<2; i++){
        for(int j = 0; j<2; j++){
        cin>>a[i][j];
        }
    }
    
    cout<<"enter second matrix: "<<endl;
    for(int i = 0; i<2; i++){
        for(int j = 0; j<2; j++){
        cin>>b[i][j];
        }
    }

    
    for(int i = 0; i<2; i++){
        for(int j = 0; j<2; j++){
            for(int k = 0; k<2; k++){
        prod[i][j] += a[i][k]*b[k][j];
            }
        }
    }
   
    cout<<"enter product of matrix: "<<endl;
    for(int i = 0; i<2; i++){
        for(int j = 0; j<2; j++){
        cout<<prod[i][j]<<" ";
        
        }
    }


    return 0;
}