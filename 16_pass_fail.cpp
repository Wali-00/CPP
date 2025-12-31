#include<iostream>

#include<conio.h>

using namespace std;

int main(){

    int mark; 

    cout<<"enter your mark:"; //0-100
    cin>>mark;

    if (mark>=33 && mark<=100)
    {
        /* code */cout<<"congratulation!! you pass the exam.";
    }
    
    else{
        cout<<"you fail the exam.";
    }

    getch();
    
}