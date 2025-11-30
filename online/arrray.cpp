#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};
    for(int i=0;i<5;i++){
      cout<<arr[i]<<endl;
    }
    for(int i=4;i>=1;i--){
        cout<<"rev";
        cout<<arr[i];

    }
}