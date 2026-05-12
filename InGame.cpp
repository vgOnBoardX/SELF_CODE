#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int count=0;
        for(int i=n-1;i>0;i--){
            if(s[i]==')'){
                count++;
            }
            else{
                break;
            }

        }
        if(count>n-count){
            cout<<"Yes\n";
        }
        else{
            cout<<"No\n";  
        }
        
    }
    return 0;
}