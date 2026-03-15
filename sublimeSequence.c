#include<stdio.h>
int main(){
    int t,x,n;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        int sum=0;
        scanf("%d%d",&x,&n);
        for(int j=0;j<n;j++){
            sum=sum+x;
           x= x*(-1);
        }
        
        printf("%d\n",sum);
        
    }
    return 0;
}