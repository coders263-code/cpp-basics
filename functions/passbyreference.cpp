#include<iostream>
using namespace std;
void multiply(int& a,int& b){
   cout<<a*b;
 
}
int main(){
    int n1,n2;
 cout<<"enter number 1"<<endl;
 cin>>n1;
  cout<<"enter number 2"<<endl;
 cin>>n2;
 multiply(n1,n2);

}