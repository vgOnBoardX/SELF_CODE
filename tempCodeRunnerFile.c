#include <stdio.h>
#include<string.h>
int main() {
    int n;
    scanf("%d",&n);
    char arr[n];
    scanf("%c",arr);
    char upper_case = toupper(arr[0]),lower_case= tolower(arr[0]);
    for(int i=0;i<n;i++){
        int count;
        if(arr[0]==lower_case){
            count = 0;
            break;
        }
        if(count==0){
            printf("%c%s",upper_case,&arr[n-1]);
        }
    }
    return 0;
}