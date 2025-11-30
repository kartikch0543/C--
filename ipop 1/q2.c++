#include<iostream>
using namespace std;
int main()
{
  float pen;
  float pencil;
  float eraser;
  cin>>pen;
  cin>>pencil;
  cin>>eraser;
  float cost = pen+pencil+eraser;
  cout<<"total cost="<<cost<<endl;
  cout<<"cost after gst"<<cost+(cost*0.18)<<endl;

}