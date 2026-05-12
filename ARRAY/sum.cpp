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
    int sum=0;
    cout<<"The sum of marks is: ";
    for(int i=0;i<students;i++){
        sum += marks[i];        
    }
    cout<<sum<<endl;
    cout<<"The average pf the marks is: ";
    int avg = sum / students;
    cout<<avg;

    return 0;
}