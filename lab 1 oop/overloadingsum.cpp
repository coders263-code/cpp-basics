#include<iostream>
using namespace std;
void Add(int,int);
void Add(float,float);
int main(){
    int num1=10;
    int num2=3;
    float f1=5.5;
    float f2=3.9;
    Add(num1,num2);
    Add(f1,f2);

}
void Add(int num1,int num2){
    cout<<"the sum of "<<num1<<"and"<<num2;
    cout<<"is="<<num1+num2<<endl;
}
void Add(float num1,float num2){
    cout<<"the sum of "<<num1<<"and"<<num2;
    cout<<"is="<<num1+num2<<endl;
}
