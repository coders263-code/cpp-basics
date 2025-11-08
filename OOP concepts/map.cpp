#include<iostream>
using namespace std;
class data{
    public:
    string playername;
    int choice;
    int place1,place2;

void fun1(){
cout<<"Enter your name:";
cin>>playername;
cout<<"Enter Name of place 1 where you want to go:";
cin>>place1;
cout<<"Enter Name of place2 where you want to go:";
cin>>place2;
cout<<"what is your choice about me";
cin>>choice; 
if(choice==1){
    cout<<"Now!you are going to Makkah"<<place1<<endl;
  }else{
    cout<<"now,u can not go to Makkah"<<"'t"<<"But you can go "<<place2;
  } 
}void show(){
  cout<<"Your name is: "<<playername<<endl; 
  cout<<"Now!you are going to Makkah"<<place1<<endl;
  
}
};
int main(){
    data obj;
obj.fun1();
cout<<"The game result is :";
obj.show();
}