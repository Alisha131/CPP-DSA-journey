#include<iostream>
using namespace std;

int main(){
    char str[100];
    int i, len = 0;

    cout<<"enter a string: ";
    cin>>str;

    while(str[len]!='\0'){
        len++;
    }
    cout<<"reverse string is: ";
    for(i = len-1; i>=0; i--){
        cout<<str[i];
    }
    
    
    


    return 0;
}