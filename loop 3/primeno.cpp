#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n<2)
{
    cout<<"NOT A PRIME NUMBER";
}
else{
    for(int i=2;i<n;i++){
        if(n%i==0){
            cout<<"NOT A PRIME NUMBER";
        return 0;
        }
    }
    cout<<"PRIME NUMBER";
}
}