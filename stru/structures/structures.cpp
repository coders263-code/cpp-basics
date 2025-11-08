#include<iostream>
using namespace std;
struct vehicle
{
    string brand;
string model;
int year;
};
int main(){
    vehicle car;
    cout<<"Enter brand:"<<endl;
    cin>>car.brand;
    cout<<"Enter Model:"<<endl;
    cin>>car.model;
    cout<<"Enter years:"<<endl;
    cin>>car.year;
    cout<<"your car brand is:"<<car.brand<<endl;
    cout<<"your car model is:"<<car.model<<endl;
    cout<<"your car year  is:"<<car.year<<endl;

}
