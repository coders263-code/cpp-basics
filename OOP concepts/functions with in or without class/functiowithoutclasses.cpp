#include<iostream>
using namespace std;
class wall{
    public:
    int l;
    int w;
    void fun();
    void call();
      }; 
      void wall::fun(){
       cout<<"Enter length of wall:"<<endl;
        cin>>l;
        cout<<"Enter width of wall :"<<endl;
        cin>>w;
        }void wall::call(){
        cout<<"Your wall length is:"<<l<<endl;
        cout<<"Your wall width is:"<<w<<endl;
    }


int main(){
wall obj;
obj.fun();
obj.call();
}