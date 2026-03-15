#include<stdio.h>
int main(){
    int t,n,a;
    
    scanf("%d",&t);
    while(t--){
        scanf("%d",&n);
        int max = 0;
        int x=0;
        for(int j=0;j<n;j++){
            scanf("%d",&a);
            
            if(a>max){
                max=a;
                x=1;
            }
            else if(a==max){
                x++;
            }
            
        }
        printf("%d\n",x);
           

    }
    return 0;
}