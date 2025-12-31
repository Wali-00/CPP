#include<iostream>

#include<conio.h>

using namespace std;

int main(){
    int num, i, flag = 0 ;
    cout<<"enter a number:";
    cin>>num;

   if (num <= 1)
        flag = 1;

    for (i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("Prime number");
    else
        printf("Not a prime number");
    
    getch();
}