#include<iostream>

#include<conio.h>

using namespace std;

int main(){

    int mark;
    
    cout<<"enter your mark:";
    cin>>mark; //0-100

    if (mark>=0 && mark<55)
    {
        /* code */ cout<<"F";
    }

    else if (mark>=55 && mark<=57)
    {
        /* code */ cout<<"D";
    }

     else if (mark>=58 && mark<=61)
    {
        /* code */ cout<<"D+";
    }

     else if (mark>=62 && mark<=65)
    {
        /* code */ cout<<"C-";
    }

     else if (mark>=66 && mark<=69)
    {
        /* code */ cout<<"C";
    }

     else if (mark>=70 && mark<=73)
    {
        /* code */ cout<<"C+";
    }

     else if (mark>=74 && mark<=77)
    {
        /* code */ cout<<"B-";
    }

     else if (mark>=78 && mark<=81)
    {
        /* code */ cout<<"B";
    }

     else if (mark>=82 && mark<=85)
    {
        /* code */ cout<<"B+";
    }

     else if (mark>=86 && mark<=89)
    {
        /* code */ cout<<"A-";
    }

     else if (mark>=90 && mark<=100)
    {
        /* code */ cout<<"A";
    }

    else{
        cout<<"you entered a wrong number";
    }

    getch();
}