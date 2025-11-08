#include<iostream>
using namespace std;
void numbers(int n){
if(n==100+1) return;
cout<<n<<endl;
return numbers(n+1);
}
int main(){
    numbers(1);

}