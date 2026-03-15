#include<stdio.h>
int main(){
    int t,a,b,c,A,B,C;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        scanf("%d%d%d",&a,&b,&c);
        if(a==0&&b==0&&c==0){
            A=1;
            B=1;
            C=1;
        }

        else if(a>=b&&b>=c){
            A=0;
            B=a-b+1;
            C=a-c+1;
        }
        else if(b>=a&&b>=c){
            A=b-a+1;
            B=0;
            C=b-c+1;
        }
        else{
            A=c-a+1;
            B=c-b+1;
            C=0;
        }
        printf("%d %d %d\n", A,B,C);

    }
    return 0;
}