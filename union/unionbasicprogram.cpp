#include<iostream>
using namespace std;
union saad{
    int marks;
    float per;
    char ch;
};
int main(){
    saad data;
  data.marks=150;
    cout<<data.marks<<endl;
 cout<<data.per<<endl;
    cout<<data.ch<<endl;
    return 0;
}