#include<iostream>
using namespace std;
int main(){
    int quantity,unit,item;
    cout<<"enter quantity : ";
    cin>>quantity;
    cout<<"enter unit price : ";
    cin>>unit;
cout<<"enter item no. : ";
cin>>item;
float price = quantity*unit;
float discount = price*0.20;


cout<<"total amount to pay is : "<<price-discount;
}