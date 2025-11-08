#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int numbers[]={1,2,3,4,5};
    reverse(numbers,numbers +5);
    for(int i=0;i<5;i++){
        cout<<numbers[i]<<" ";
    }
    cout<<endl;
    return 0;
}