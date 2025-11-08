#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    string str="LMN";
for(auto& a: str){
    a=tolower(a);
    }
    cout<<str;
    return 0;
}