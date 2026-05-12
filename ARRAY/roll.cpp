#include<iostream>
using namespace std;
int main(){
    int students;
    cout<<"Enter the number of students: ";
    cin>>students;
    int marks[students];
    cout<<"Give the marks each student got: ";
    for(int i=0;i<students;i++){
        cin>>marks[i];
    }
    cout<<"The rolled number of failed students are: ";
    for(int i=0;i<students;i++){
        if(marks[i]<35){
            cout<<i<<" ";
        }
        
    }
    return 0;
}