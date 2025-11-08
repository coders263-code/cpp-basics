#include<iostream>
using namespace std;
union saadi{
    int n;
    float f;
    char ch;

};
int main(){
    saadi marks;
    marks.n=100;
    cout<<"your n is:"<<marks.n<<endl;
    marks.f=4;
    cout<<"your f is:"<<marks.f<<endl;
    marks.ch=89;
    cout<<"your cahr is:"<<marks.ch<<endl; 
}