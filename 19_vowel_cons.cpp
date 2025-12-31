#include<iostream>

#include<conio.h>

using namespace std;

int main(){

    char a;

    cout<<"enter a character:";
    cin>>a;

   // a=tolower(a);
   // a=toupper(a);

    if(a=='a' || a=='A' || a=='e' || a=='E' || a=='i' || a=='I' || a=='o' || a=='O' || a=='u' || a=='U'){
        cout<<"vowel";
    }
    else{
        cout<<"consonant";
    }

    getch();

}