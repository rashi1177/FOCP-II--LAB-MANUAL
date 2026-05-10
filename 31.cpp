#include<iostream>
using namespace std;
int main(){
    int ele[5];
    for(int i=0;i<5;i++){
        cout<<"Enter defect code ";
        cin>>ele[i];

    }  
    int count=0;
    for (int i = 0; i < 5; i++) {
        if (ele[i] % 3 == 0 && ele[i] % 5 == 0) {
            count++;
        }
}
  cout << "\nNumber of defect codes divisible by both 3 and 5: " << count; 
  return 0; }