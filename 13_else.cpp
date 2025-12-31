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
    
    else if (n<0)
    {
        /* code */cout<<"the number is negative"<<endl;
    }
    
    else if (n==0)
    {
        /* code */cout<<"zero"<<endl;
    }

    else{

        cout<<"you did not enter a integer value"<<endl;
    }
    
    getch();
}