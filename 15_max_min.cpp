#include<iostream>

#include<conio.h>

using namespace std;

int main(){

    int number1,number2;

    cout<<"enter number1:";
    cin>>number1;

     cout<<"enter number2:";
     cin>>number2; 
     
     if(number1<number2){
        cout<<"number2 is bigger then number1";
     }

     else if (number1==number2)
     {
        /* code */cout<<"number1 and number2 are equal";
     }
     
     else{
        cout<<"number1 is bigger then number2";
     }

     getch();
     
}