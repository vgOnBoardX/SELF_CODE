#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    if(N>=1 && N<=9){
        for(int i=N;i>0;i--){
        cout<<i;
        if(i!=1){
            cout<<",";
        }
    }
    }

    return 0;
}