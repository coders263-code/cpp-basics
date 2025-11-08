#include<iostream>
using namespace std;
struct data{
    string name ;
    string model;
    int year;

};
int main(){
    data car;
    cout<<"Enter your car name:"<<endl;
    cin>>car.name;
    cout<<"Enter your car model:"<<endl;
    cin>>car.model;
    cout<<"Enter car year:"<<endl;
    cin>>car.year;
    cout<<"your car name is:"<<car.name<<endl;
    cout<<"your car model is:"<<car.model<<endl;
    cout<<"your car year is:"<<car.year<<endl;

}