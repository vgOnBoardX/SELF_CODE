#include<iostream>
using namespace std;
int main(){
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    int arr[size];
    cout<<"Enter the elements in the array: ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    int max=0;
    for(int i=0;i<size;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    
    for(int i=0;i<size;i++){
        if(arr[i]<max){
            max=arr[i];
        }
    }
    cout<<max;
    
    return 0;
}