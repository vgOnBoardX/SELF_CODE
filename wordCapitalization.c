#include <stdio.h>
#include<string.h>
#include <ctype.h>
int main() {
    char arr,arr2[999];
    scanf("%c%s",&arr,arr2);
    char upper_case = toupper(arr),lower_case= tolower(arr);
    if(arr==lower_case){
        printf("%c%s",upper_case,arr2);
    }
    else{
        printf("%c%s",arr,arr2);
    }
    return 0;
}
