#include<iostream>
using namespace std;
void print(int *arr,int n){
    for(int i=0;i<n;i++){
     cout<<arr[i];
     }
     cout<<endl;
}
void bubblesort(int *arr,int n){
    bool swp=false;
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                swp=true;
            }
        }
}
        if(!swp){
            cout<<"already sorted"<<endl;
        }
print(arr,n);
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    bubblesort(arr,n);
   
}