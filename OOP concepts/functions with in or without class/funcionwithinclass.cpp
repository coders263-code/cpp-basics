#include<iostream>
using namespace std;
class wall{
    public:
    int l;
    int w;
    void fun(){
        cout<<"Enter length of wall:"<<endl;
        cin>>l;
        cout<<"Enter width of wall :";
        cin>>w;
        }void call(){
        cout<<"Your wall length is:"<<l<<endl;
        cout<<"Your wall width is:"<<w<<endl;
    }

};
int main(){
wall obj;
obj.fun();
obj.call();
}