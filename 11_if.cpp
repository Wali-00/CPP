#include<iostream>

#include<conio.h>

using namespace std;

int main(){

    int n;

    cout<<"enter a number:";
    cin>>n;

    if (n>0)
    {
        cout<<"the number is positive"<<endl;
    }
    
    if (n<0)
    {
        /* code */cout<<"the number is negative"<<endl;
    }
    
    if (n==0)
    {
        /* code */cout<<"zero"<<endl;
    }
    
    getch();
}