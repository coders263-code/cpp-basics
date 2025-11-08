#include<iostream>
using namespace std;
class employee{
    public:
    string name;
    int age;
    int id;

void fun1(){
cout<<"Enter the name of employee:";
cin>>name;
cout<<"Enter the age of employee:";
cin>>age;
cout<<"Enter the id of employee:";
cin>>id;
}
void show(){
  cout<<"The name of employee:="<<name<<endl;  
  cout<<"The age of employee:="<<age<<endl;  
  cout<<"The id of employee:="<<id<<endl;  
}
};
int main(){
    employee obj;
obj.fun1();
cout<<"the data of employee="<<endl;
obj.show();
}