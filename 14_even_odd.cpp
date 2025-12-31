#include<iostream>

#include<conio.h>

using namespace std;

int main(){

    int number;

    cout<<"enter a number:";

    cin>>number;

    if (number%2==0)
    {
        /* code */cout<<"this is a even number";
    }

     else if (number%2!=0 || number==1)
    {
        /* code */cout<<"this is a odd number";
    }

    else{
        cout<<"zero";
    }
    
    getch();


}