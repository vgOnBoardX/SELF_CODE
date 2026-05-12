#include <bits/stdc++.h>
using namespace std;

int main() {
	int T;
	cin>>T;
	for(int i=0;i<T;i++){
	    int N;
	    cin>>N;
	    int arr[N];
	    for(int j=0;j<N;j++){
	        cin>>arr[j];
	    }
	    int max=0;
	    for(int j=0;j<N;j++){
	        if(arr[j]>max){
	            max=arr[j];
	        }
	    }
	    int min = max;
	    for(int j=0;j<N;j++){
	        if(arr[j]<min){
	            min=arr[j];
	        }
	    }
	    int count=0;
	    for(int j=0;j<N;j++){
	        
	        if(arr[j]!=max && arr[j]!=min){
	            count++;
	        }
	        
	    }
	    cout<<count<<endl;
	    
	    
	}
return 0;
}
