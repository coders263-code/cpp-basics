#include<iostream>
using namespace std;
void sum(int a,int b){
cout<<a+b;
}void sum(int a,int b,int c){
    cout<<a+b+c;
}
int main(){
    sum(3,5);
    cout<<endl;
    sum(2,5,6);
    return 0;
}