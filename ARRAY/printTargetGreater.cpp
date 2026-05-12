// Print elements greater than X
#include<iostream>
using namespace std;
int main(){
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    cout<<"Enter the elements in the array: ";
    int arr[size];
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"Enter the targetted value X: ";
    int x;
    cin>>x;
    for(int i=0;i<size;i++){
        if(arr[i]>x){
            cout<<arr[i]<<" ";
        }
    }
    
    return 0;
}