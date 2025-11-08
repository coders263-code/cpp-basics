#include<iostream>
using namespace std;
union test{
    int n;
    float f;
    char ch;
};
int main(){
    test variable;
        variable.n=100;
     
        
        cout<<variable.n<<endl; 
        variable.f=89;
        cout<<variable.f<<endl;
        variable.ch=99;
        cout<<variable.ch<<endl;

}