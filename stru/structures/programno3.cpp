#include<iostream>
using namespace std;
struct  employee
{
    string id;
int  salary;
 
};
int main(){
    employee info;
    cout<<"Enter id:"<<endl;
    cin>>info.id;
    cout<<"Enter salary:"<<endl;
    cin>>info.salary;

    cout<<"id is:"<<info.id<<endl;
    
    cout<<"your salary is :"<<info.salary<<endl;
     

}