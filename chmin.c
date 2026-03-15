#include<stdio.h>
int main(){
    int N,X;
    scanf("%d%d",&N,&X);
    int A[N];
    for(int i=1;i<=N;i++){
        scanf("%d",&A);
        if(A[i]<X){
            X = A[i];
            printf("1\n");
        }
        else if(A[i]>=X){
            printf("0\n");
        }
    }

    
    
    return 0;
}