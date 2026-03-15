#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        char s[4];
        scanf("%s",&s);
        if((s[0]=='Y' || s[0]=='y')&&
           (s[1]=='E' || s[1]=='e')&&
           (s[2]=='S' || s[2]=='s')&&
            s[3]=='\0'){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}