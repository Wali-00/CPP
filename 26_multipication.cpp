#include<iostream>

#include<conio.h>

using namespace std;

int main(){

    int number;
    cout<<"enter a number:";
    cin>>number;
    int result;

    for (int i = 1; i <= 10; i++)
    {
        result=i*number;
        cout<<i<<"."<<number<<"*"<<i<<"="<<result<<endl;
    }

    getch();
    
}