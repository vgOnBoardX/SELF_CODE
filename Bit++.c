#include<stdio.h>
int main(){
    int t,x=0;
    char str[4];
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        scanf("%s",&str);
        if(str[1]=='+'){
            x++;
        }
        else{
            x--;
        }
    }
    printf("%d",x);
    return 0;
}
