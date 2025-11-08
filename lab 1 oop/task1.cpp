#include<iostream>
using namespace std;
void Add(int num1 ,int num2)
 {
    cout<<"the sum of "<<num1<<"and"<<num2;
    cout<<"is="<<num1+num2<<endl;
    cout<<"the sub of "<<num1<<"and"<<num2;
    cout<<"is="<<num1-num2<<endl;
    cout<<"the multi of "<<num1<<"and"<<num2;
    cout<<"is="<<num1*num2<<endl;
 }
void Add(float f1,float f2,float f3)
{
    cout<<"the sum of "<<f1<<"and"<<f2<<f3;
    cout<<"is="<<f1+f2+f3<<endl;
    cout<<"the sub of "<<f1<<"and"<<f2<<"and"<<f3;
    cout<<"is="<<f1-f2-f3<<endl;
    cout<<"the multi of "<<f1<<"and"<<f2<<"and"<<f3;
    cout<<"is="<<f1*f2*f3<<endl;
}
int main(){
    int n;
    int a=12;
    int b=76;
    int c=45;

    cout<<"Enter n:"<<endl;
    cin>>n;


      if(n==1){
        Add(a,b);
    }else{2
        Add(a,b,c);
    }
    return 0;

}