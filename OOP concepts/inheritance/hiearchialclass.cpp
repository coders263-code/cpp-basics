#include<iostream>
using namespace std;
class parent1{
    public:
    parent1(){
cout<<"parent1 class"<<endl;
    }
    };
    class parent2{
    public:
    parent2(){
cout<<"parent2 class"<<endl;
    }
    };
    class child1:public parent1{
        public:
        child1(){
            cout<<"child1 class"<<endl;
        }
    };
    class child2:public parent1{
        public:
      child2(){
            cout<<"child2 class"<<endl;
        }
    };
    int main(){
      child2 c;
        return 0;
    }