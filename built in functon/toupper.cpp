#include<iostream>
#include<cctype>
using namespace std;
int main(){
    string str="lmfhejhejds";
for(auto& a: str){
    a=toupper(a);
    }
    cout<<str;
    return 0;
}