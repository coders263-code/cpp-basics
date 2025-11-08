#include<iostream>
using namespace std;
class data{
    public:
    int mark1,mark2,mark3;
    int sum=0;
    int avg;
    void fun(){
        cout<<"Ener Mark1:"<<endl;
         cin>>mark1;
           
           cout<<"Ener Mark3:"<<endl;
         cin>>mark2;
             cout<<"Ener Mark3:"<<endl;
         cin>>mark3;
         sum=mark1+mark2+mark3;
         avg=sum/3;
         }
void result(){
    cout<<"Mark 1 is:"<<mark1<<endl;
    cout<<"Mark 2 is:"<<mark2<<endl;
    cout<<"Mark 3 is:"<<mark3<<endl;
    cout<<"your sum is:"<<sum<<endl;
    cout<<"your avg is:"<<avg;
}
    };
    int main(){
        data s;
        s.fun();
        s.result();
    }