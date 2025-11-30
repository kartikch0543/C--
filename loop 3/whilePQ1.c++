//sum of digits 
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int digsum=0;
    while(n > 0){
        int lastdig = n%10;
        digsum += lastdig;
        n = n/10;
     
    }
        cout<<digsum;
}