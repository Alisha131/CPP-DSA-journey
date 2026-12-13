#include<iostream>
using namespace std;

int main(){
    char s1[100], s2[100], s3[100];
    int i, j;

    cout<<"enter first string: ";
    cin>>s1;

    cout<<"enter second string: ";
    cin>>s2;



    for(i = 0; s1[i]!='\0'; i++);
        for(j = 0; s2[j]!='\0'; j++){
            s1[i] = s2[j];
            i++;
        }
        
    
    s1[i] = '\0';

    cout<<"concatenated string: "<<s1<<endl;

    //copy string

    for(int i = 0; s1[i]!='\0'; i++){
        s3[i] = s1[i];
    }
    s3[i] = '\0';

    cout<<"copied string is: "<<s3;

    return 0;
}