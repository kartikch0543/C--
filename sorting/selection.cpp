#include<iostream>
using namespace std;
void print(int *arr,int n){
    for(int i=0;i<n;i++){
     cout<<arr[i];
     }
     cout<<endl;
}
void selection(int *arr,int n){
    for(int i=0;i<n;i++){
        int min=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        swap(arr[i],arr[min]);
    }
   print(arr,n);
}
int main(){
    int n;
    cin>>n;
   int arr[n];
   for(int i=0; i<n;i++){
    cin>>arr[i];
   }
   selection(arr,n);
}
