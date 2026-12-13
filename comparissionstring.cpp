#include<iostream>
using namespace std;

int main(){
    char s1[100], s2[100];
    int i,  len = 0, flag = 1;

    cout<<"enter first string: ";
    cin>>s1;

    cout<<"enter second string: ";
    cin>>s2;



    for(i = 0; s1[i]!='\0'||s2[i]!='\0'; i++) {
        if(s1[i] != s2[i]){
            flag = 0;
            break;
        }
    }

    if(flag == 1){
        cout<<"string is equal";
    }
    else {
        cout<<"string is not equal";
    }
     cout<<endl;

    //calculate length of string without using library function
    
    for(int i = 0; s1[i]!='\0'; i++){
        len++;
    }
    cout<<"length of string is:"<<len;


    
    return 0;
}