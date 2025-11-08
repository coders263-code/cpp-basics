#include<iostream>
using namespace std;
int main(){
    int f=1;
    int n;
    cin>>n;
    for(int i=0;i<=n;i++){
        f*=i;
        cout<<"factorial of f us :"<<f;
    }
}