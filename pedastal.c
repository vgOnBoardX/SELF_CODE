#include<stdio.h>
int main(){
    int t,n,r,k,h1,h2,h3;
    scanf("%d",&t);
    
    for(int i=0;i<t;i++){
        scanf("%d",&n);
        k = n/3;
        r=n%3;
        if(r==0){
            h2=k;
            h1=k+1;
            h3=k-1;
        }
        else if(r==1){
            h2=k;
            h1=k+2;
            h3=k-1;
        }
        else if(r==2){
            h2=k+1;
            h1=k+2;
            h3=k-1;
        }

        printf("%d %d %d\n", h2,h1,h3);
    }
    return 0;
}