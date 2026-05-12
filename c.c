#include<stdio.h>
#include<string.h>
int main(){
    int t;
    scanf("%d",&t);
   while(t--){
        int n;
        scanf("%d",&n);
        char s[n];
        scanf("%s",&s);
        int count = 0;
        for(int i=n-1;i>=0;i--){
            if(s[i]==')'){
                count++;
            }
            else{
                break;
            }
            
        }
        if(count>n-count){
                printf("Yes\n");
            }
        else{
                printf("No\n");
            }
    }
    return 0;
}