#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int upppervowel=0,lowervowel=0;
    scanf("%s",str);
    for(int i=0;i<strlen(str);i++){
        if(str[i]=='A' || str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U'){
            upppervowel++;
        } else if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'){
            lowervowel++;
        }
    }
    printf("Uppercase vowels: %d\n", upppervowel);
    printf("Lowercase vowels: %d\n", lowervowel);
    return 0;
}