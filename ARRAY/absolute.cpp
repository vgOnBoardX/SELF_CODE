#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int nums;
    cin>>nums;
    int arr[nums];
    for(int i=0;i<nums;i++){
            cin>>arr[i];
        if(arr[i] != 0 && arr[i] != 1 && arr[i] != 2){
            cout<<-1;
        }
    }
    int abs;
    for(int i=0;i<nums;i++){
        for(int j=1+1;j<nums;j++){
            if((arr[i]==1 || arr[i]==2) && (arr[j==1]||arr[j]==2) ){
                // cout<<i-j;
                abs = j-i;
                int abs_int = std::abs(abs);
                break;
            }
        }
        
    }
    cout<<abs;
    return 0;
}