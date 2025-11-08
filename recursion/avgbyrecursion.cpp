#include<iostream>
using namespace std;
int avg(int n){
if(n==1) return 1;
return n + avg((n-1)/n);
}
int main(){
    cout<<avg(10);
}