//sum of odd number
#include<iostream>
using namespace std;
int main(){
    int n;
    int digsum=0;
    cin>>n;
    while(n>0){
    int lastdig = n%10;
    if(lastdig%2!=0){
    digsum+=lastdig;
    }
    n=n/10;
    }
    cout<<digsum;
} 
