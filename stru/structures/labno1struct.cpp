#include<iostream>
using namespace std;
struct data{
    int id,price,page;
};
int main(){
data book1,book2;
cout<<"Enter book1 id:"<<endl;
cin>>book1.id;
cout<<"Enter book1 price:"<<endl;
cin>>book1.price;
cout<<"Enter book1 page:"<<endl;
cin>>book1.page;
cout<<"Enter book2 id:"<<endl;
cin>>book2.id;
cout<<"Enter book2 price:"<<endl;
cin>>book2.price;
cout<<"Enter book2 page:"<<endl;
cin>>book2.page;
if(book1.price ||book1.page > book2.price||book2.page){
cout<<"Book1 is most costly ";
}else{
    cout<<"Book2 is most costly";
}return 0;

}