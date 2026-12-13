#include<iostream>
using namespace std;

int main(){
    char str[100];
    int i, len=0, flag = 1;

    cout<<"enter a string: ";
    cin>>str;

    while(str[len]!= '\0'){
        len++;
    }

    for(i = 0; i<len/2; i++) {
        if(str[i]!=str[len - 1 - i]){
            flag = 0;
            break;
        }
    }

    if(flag == 1){
        cout<<"string is palindrome";
    }
    else {
        cout<<"string is not palindrome";
    }

    return 0;
}