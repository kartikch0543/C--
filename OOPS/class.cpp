#include<iostream>
using namespace std;
class rectangle{
    public:
    int l;
    int b;
    rectangle(){//default const---no arr pass
        l=0;
        b=0;
    }
    rectangle(int x, int y){//parameterised--- arr passed 
        l=x;
        b=y;
    }
    rectangle(rectangle& r){//copy
        l=r.l;
        b=r.b;
    }
    ~rectangle(){
        cout<<"destructors is called"<<endl;
    }

};

int main(){
    rectangle r1;
    cout<<r1.l<<" "<<r1.b<<endl;
    rectangle r2(3,5);
    cout<<r2.l<<" "<<r2.b<<endl;
    rectangle r3 = r2;
    cout<<r3.l<<" "<<r3.b<<endl;

}