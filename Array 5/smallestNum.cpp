#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arry[n];
    int smallest = INT_MAX;
    for(int i=0;i<n;i++){
       cin>>arry[i];
       if(arry[i] < smallest){
        smallest=arry[i];
         }
       }
    cout<<"smallest="<<smallest<<endl;
}