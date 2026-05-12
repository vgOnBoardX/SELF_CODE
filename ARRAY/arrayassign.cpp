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
    cout<<"The elements of the array are: ";
    for(int i=0;i<size;i++){
        cout<<arr[i];
    }
    return 0;
}