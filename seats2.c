#include<stdio.h>
int main(){
    int N,M;
    scanf("%d%d",&N,&M);
    if(N>=(M*2)-1){
        printf("Yes\n");
    }
    else{
        printf("No");
    }
    return 0;
}