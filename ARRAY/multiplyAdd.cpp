// Multiply odd indexed elements by 2 and add 10 to the even elements
#include<iostream>>
using namespace std;
int main(){
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    cout<<"Enter the Elements in the array: ";
    int arr[size];
    for(int i=0;i<size;i++){
       cin>> arr[i];
    }
    
    for(int i=0;i<size;i++){
        if(i%2==1){
            cout<<arr[i]*2<<" ";
        }
        else{
            cout<<arr[i]+10<<" ";
        }
    }

    return 0;
}