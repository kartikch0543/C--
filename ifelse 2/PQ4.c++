#include<iostream>
using namespace std;
int main(){
 int inc;
 float tax;
 cout<<"enter income in lakhs";
 cin>>inc;
 if(inc<5){
   tax=0;
 }else if(inc<20){
 tax=0.2*inc;
 }else if(inc<30){
  tax=inc*0.3;
 }
 cout<<"the tax is "<<tax*100000<<endl;
}