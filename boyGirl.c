#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    scanf("%s",str);
    int length = strlen(str);
    for(int i=0;i<length;i++){
        int count=0;
        for(int j=0;j<length;j++){
            if(str[i]==str[j]){
                count++;
            }
        }
        
        
    }
    return 0;
}