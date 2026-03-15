#include<stdio.h>
int main(){
    int n,num=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
       if(i%2!=0){
           for(int j=1;j<=i;j++){
            j%2==0?printf("%d ",num):printf("%d ",1-num); 
           }
       }
       else{
           for(int j=1;j<=i;j++){
               j%2==0?printf("%d ",num+1):printf("%d ",num); 
           }
       }
        printf("\n");
    }
    return 0;
}