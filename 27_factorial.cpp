#include<iostream>

#include<conio.h>

using namespace std;

int main(){

    int number;
    cout<<"enter a number:";
    cin>>number;
    int fact=1;
     
    for (int i = 1; i <=number ; i++)    {
        fact=fact*i;
       
    }
    cout<<number<<"!="<<fact;
    getch();
    
}