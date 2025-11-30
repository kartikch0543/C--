//reverse of the number
#include<iostream>
using namespace std;
int main()
{
 int res=0;
 int n;
 cout<<"enter the number";
 cin>>n;
while(n>0){
    int lastdig=n%10;
    res= res * 10 + lastdig;
    n/=10;
}
cout<<res;
}