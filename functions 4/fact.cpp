#include<iostream>
using namespace std;
int factor(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    return fact;
}
int main(){
    cout<< factor(5);
}

