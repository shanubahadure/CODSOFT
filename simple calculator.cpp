#include<iostream>
using namespace std;
int main()
{
   char op;
   int n1;
   cout<<"enter first number:";
   cin>>n1;
   int n2;
   cout<<"enter second number:";
   cin>>n2;
   cout<<"enter operator (+,-,*,/ ):";
   cin>>op;
   if(op =='+')
   {
     cout<<n1+n2;
   }
   if(op =='-')
   {
     cout<<n1-n2;
   }
   if(op == '*')
   {
       cout<<n1*n2;
    }
    if(op == '/')
    {
        cout<<n1/2;
    }
    
}