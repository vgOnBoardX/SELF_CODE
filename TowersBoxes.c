#include<stdio.h>
    int main(){
        int t;
        scanf("%d",&t);
        for(int i=0;i<t;i++){
            int n,m,d;
            scanf("%d%d%d",&n,&m,&d);
            int maxH = (d/m)+1;
            printf("%d",n/maxH);
            
        }


    return 0;
}