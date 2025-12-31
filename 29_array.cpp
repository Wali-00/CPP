#include<iostream>

#include<conio.h>

using namespace std;

int main(){
    int max,min;
    int sum=0;   
    int mark[10];
    for (int i = 0; i < 10; i++)
    {
        cout<<"enter student mark "<<i+1<<":";
        cin>>mark[i];
    }

    cout<<"student marks are:";

    for (int j = 0; j < 10; j++)
    {
        cout<<mark[j]<<" ";
        sum+=mark[j];
       
        
    }
    cout<<endl;
    cout<<"sum="<<sum<<endl;

    double average=(double) sum/10;
    cout<<"average="<<average<<endl;
   
    max=mark[0];
    min=mark[0];
    for (int i = 1; i < 10; i++)
   {
        if (max>mark[i])
        {
            max=mark[i];
        }
         if (min<mark[i])
        {
            min=mark[i];
        }
        
   }
   
   
    cout<<"maximum number is="<<max<<endl;
    cout<<"minimum number is="<<min<<endl;

    
}