#include<iostream>
using namespace std;
class student{
    public:
    int rno;
    char name[50];
    double fee;
    student(){
        cout<<"Enter roll number:"<<endl;
        cin>>rno;
        cout<<"Entaer name:"<<endl;
        cin>>name;
        cout<<"Enter fee:"<<endl;
        cin>>fee;

    }
    void display(){
        cout<<rno<<"\t"<<name<<"\t"<<fee<<endl;
    }
};
int main(){
student obj;
obj.display();
return 0;
}