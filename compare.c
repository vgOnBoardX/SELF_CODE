#include<stdio.h>
#include<string.h>
int main(){
    int t,n;
    scanf("%d",&t);
    while(t--){

        scanf("%d",&n);
        char s[n];
        scanf("%s",&s);
        if(s =="Timur" || s == "miurT" || s == "Trumi" || s == "mriTu"){
                printf("YES\n");

            }
            else{
                printf("NO\n");
            }
    }
    return 0;
}