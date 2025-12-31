#include <iostream>

#include <conio.h>

#include <iomanip>

using namespace std;

int main(){

    float num1,num2;
    cout<<"enter num1:";
    cin>>num1;
    cout<<"enter num2:";
    cin>>num2;

    cout<<showpoint; //show random six 0 for fraction

    cout<<fixed; // show fixed 0 after fraction for setprecision

    cout<<setprecision(2); //show total 10 point with fraction 

    cout<<"sum is:"<<setw(6)<< num1+num2<<endl;

    cout<<"sub is:"<<setw(5)<<num1-num2<<endl; //setw create a gap in compile run time

    cout<<"multi is:"<<num1*num2<<endl;

    cout<<noshowpoint; //not show the 0 for showpoint
    cout<<"div is:"<<num1/num2<<endl;


    getch();
}