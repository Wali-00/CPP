#include<iostream>

#include<conio.h>

using namespace std;

int main(){

    int year;

    cout<<"enter a year:";
    cin>>year;

    if (year%4==0 && year%100 !=0)
    {
        /* code */cout<<"Its a leap year";
    }

    else if (year%400==0)
    {
        /* code */cout<<"Its a leap year";
    }
    
    else{
        cout<<"not a leap year";
    }

}