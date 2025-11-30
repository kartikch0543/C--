//sum to n numbers
#include<iostream>
using namespace std;
int sum2n(int n){
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
return sum;

}
int main(){
    cout<<sum2n(5);
}