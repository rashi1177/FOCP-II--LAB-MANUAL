#include<iostream>
using namespace std;
int main(){
    int c;
    cout<<"1.Fahrenheit to Celsius\n";
    cout<<"2.Celsius to Fahrenheit\n";
    cout<<"\nEnter choice : \n";
    cin>>c;
    if (c==1){
        float f;
        cout<<"Enter temp in fahrenheit : ";
        cin>>f;
        cout<<" this temp in celsius is : "<<(f-32)*5/9;

    }
    else if (c==2){
        float c;
        cout<<"Enter temp in celsius : ";
        cin>>c;
        cout<<"this temp in fahrenheit is : "<<(c *9/5)+32;
    
    }
    else{
        cout<<"Invalid option";
    }
}
