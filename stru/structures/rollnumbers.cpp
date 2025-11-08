#include<iostream>
using namespace std;
struct student
{
     int roll;
int marks;
string grade;
float aver;
};
int main(){
    student info;
    cout<<"Enter roll:"<<endl;
    cin>>info.roll;
    cout<<"Enter marks:"<<endl;
    cin>>info.marks;
    cout<<"Enter grade:"<<endl;
    cin>>info.grade;
     cout<<"Enter aver:"<<endl;
    cin>>info.aver;

    cout<<"your roll number is:"<<info.roll<<endl;
    
    cout<<"your  marks are:"<<info.marks<<endl;
    
    cout<<"your grade is:"<<info.grade<<endl;
    
    cout<<"your  average is:"<<info.aver<<endl;
     

}