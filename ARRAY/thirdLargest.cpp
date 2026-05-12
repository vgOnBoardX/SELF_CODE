#include<iostream>
using namespace std;
int main(){
    int size;
    cout<<"Enter the size of the array : ";
    cin>>size;
    int arr[size];
    cout<<"Enter the elements inside the array : ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    int max=0;
    for(int i=0;i<size;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    int secL=0;
    for(int i=0;i<size;i++){
        if(arr[i]!=max){
            if(arr[i]>secL){
                secL = arr[i];
            }
        }
    }
    int thirdL=0;
    for(int i=0;i<size;i++){
        if(arr[i]!=max && arr[i]!=secL){
            if(arr[i]>thirdL){
                thirdL = arr[i];
            }
        }
    }
    cout<<"The Third Largest Number is: "<<thirdL;
    return 0;
}