#include<stdio.h>
int main(){
    int n,rem;
    scanf("%d",&n);
    for(int i=0;i<length;i++){
       rem = n%10;
       if(rem==4 || rem == 7){
           printf("YES");
       }
       else{
           printf("NO");
       }
    }

    return 0;
}