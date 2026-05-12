#include<iostream>
using namespace std;
int main(){
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    int arr[size];
    cout<<"Enter the elements of the array: ";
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
    cout<<"The largest number is: "<<max<<endl;
    for(int i=0;i<size;i++){
        if(arr[i]!=max){
            if(arr[i]>secL){
                secL = arr[i];
            }
        }
    }
    cout<<"The second largest number is : "<<secL;
    return 0;
}