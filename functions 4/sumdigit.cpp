#include<iostream>
using namespace std;
int digit(int *num){
    int digitSum=0;
    while(num>0){
        int lastdigit=num%10;
        num /= 10;
        digitSum+=lastdigit;
    }
    return digitSum;

}
int main(){
    int num=19;
    cout<<digit(2356);
}