#include<iostream>
using namespace std;
int main(){
    int arr[5]= {1,2,3,4,5};
    for(int i=0;i<5;i++){
        cout<<"Enter the number:";
        cin>>arr[i];
    }
    for(int i=0;i<5;i++){
        cout<<arr[i];
    }
    cout<<arr[3];
    return 0;
}