#include<stdio.h>
#include<string.h>

int main(){
    char s[101],t[101];
    
    scanf("%s%s", s,t);
    int length1 = strlen(s);
    int length2 = strlen(t);
    int found = 0;
    if(length1 != length2){
        printf("NO\n");
        return 0;
    }
    for(int i=0;i<length1;i++){
        
            if(s[i]!=t[length1-1-i]){
                found = 1;
                break;
            }

    }
    if(found==0){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    return 0;
}