//build a calc 
#include<iostream>
using namespace std;
int main()
{
 int a,b;
 char opt;
 cout<<"enter the oprt";
 cin>>opt;
 cout<<"enter the value a"<<endl;
 cin>>a;
 cout<<"enter the vale for b;"<<endl;
 cin>>b;
 if(opt=='+'){
    cout<<a+b<<endl;
 }else if(opt=='*'){
    cout<<a*b<<endl;
 }else if(opt=='-'){
    cout<<a-b<<endl;
 }else if(opt=='/'){
    cout<<a/b<<endl;
 }
}