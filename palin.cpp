#include<iostream>
using namespace std;
int main(){
    int original, p,rem, rev=0;
    cout<<"Enter the number: ";
    cin>>p;
    cout<<p;
    original=p;
    while(p!=0){
        rem=p%10;
        rev = rev*10 + rem;
        p=p/10;
    }
    if(original==rev){
        cout<<" palindrome";
    }
    else{
        cout<<" not";
    }
    
    return 0;
}