#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;


int main()
{
   
    srand(time(0));
    int inputuser ;
    int randnum = 1 + (rand() % 100) ;
    
    cout<<"Guess the number :";
    cin>>inputuser;
    
    while(inputuser != randnum)
    {
    
    
    if (inputuser > randnum)
    {
        cout<<"\ttoo high"<<endl;
    }
    else if (inputuser < randnum)
    {
        cout<<"\ttoo low"<<endl;
    }
    else if (inputuser == randnum)
    {
        cout<<"Congratulaions ! \t\tyou guess correct number";
    }
    
    break;
    }
    return 0;
    
}