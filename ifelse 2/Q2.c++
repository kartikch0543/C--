#include<iostream>
using namespace std;
int main()
{
    int year;
    cout<<"Enter the year"<<endl;
    cin>>year;
    if(year%4==0){
        cout<<"it is a leap year";
    }else if(year%400==0){
        cout<<"It is a leap year";
    }else if(year%100==0){
        cout<<"it is a lear year";
    }else{
        cout<<"it is not a leap year";
        } 
}