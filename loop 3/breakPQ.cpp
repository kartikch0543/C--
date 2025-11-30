 //multiple of 10 
 #include<iostream>
using namespace std;
int main()
{
  int n;
  do{
   
    cin>>n;
    if(n% 10 == 0){
        break;
    }cout<<"the nmber is "<< n;
  }while(true);
}