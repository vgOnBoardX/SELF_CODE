#include<stdio.h>
int main(){
    int n,p,v,t,total=0;
    int count=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        
        scanf("%d%d%d",&p,&v,&t);
        if((p==1 && v==1 && t== 0) || (p==1 && t==1 && v==0) ){
            count++;
        }
        else{
            count;
        }
        
       
    }
     printf("%d\n",count);

    return 0;
}