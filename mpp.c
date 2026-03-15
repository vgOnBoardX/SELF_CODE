#include<stdio.h>
#include<string.h>
int main(){
    char S[100];
    scanf("%s",&S);
    int length = strlen(S);
    for(int i=0;i<length;i++){
        if(S[i]==S[length-i]){
            continue;
            printf("%c",S[i]);
        }
        else{
            printf("%c",S[i]);
        }
        
    }
    return 0;
}