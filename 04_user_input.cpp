#include <iostream>

#include <conio.h>

#include <string> //for string use this string header file

using namespace std;

int main(){

    string name;

    int id;

    cout<<"enter your name:";

    getline(cin,name); //getline read line

    cout<<"your name is "<< name <<endl;

    cout<<"enter your id:";

    cin>> id; //cin only read one word 
    
    cout<<"your id is:"<< id <<endl;

    getch();
}