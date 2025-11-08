#include<iostream>
using namespace std;
class data{
    public:
    int rad;
    int are;
double cir;
    void getradius(){
        cout<<"Ener radius:"<<endl;
         cin>>rad;
         
    }
    void area(){
        cout<<"Enter area:"<<endl;
        cin>>are;
        

    }void circum(){
        cir=2*3.14*rad;
    }
    void result(){
cout<<"your raius is:"<<rad<<endl;
cout<<"your area is:"<<are<<endl;
cout<<"your circum is:"<<cir<<endl;
    }
};
int main(){
    data s;
    s.getradius();
    s.area();
    s.circum();
    s.result();
}
         
