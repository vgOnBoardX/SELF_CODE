#include <stdio.h>

int main() {
	int T;
	scanf("%d",&T);
	while(T--){
        int N;
	    scanf("%d",&N);
	    int C[N];
        int count=0;
        for(int i=0;i<N;i++){
            scanf("%d",C[i]);
        }
        for(int i=0;i<N;i++){
            int found=0;
           for(int j=0;j<i;j++){
            if(C[i]==C[j]){
                found = 1;
                break;
            }
           }
           if(found==0){
            count++;
           }
           printf("%d\n",count);
        }
        
	    
	}

}

