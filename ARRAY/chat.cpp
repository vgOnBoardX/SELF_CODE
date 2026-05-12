#include<iostream>
using namespace std;
int main(){
    string str;
    cin>>str;
    int length = str.length();
    for(int i=0;i<str.length();i++){
        for(int j=i+1;j<str.length();j++){
            if(str[i]==str[j]){
            length--;
        }
        }

    }
    if(length%2==0){
        cout<<"CHAT WITH HER!"<<endl;
    }
    else{
        cout<<"IGNORE HIM!"<<endl;
    }
    return 0;
}