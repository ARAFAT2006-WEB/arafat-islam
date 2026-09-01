#include<stdio.h>
#include<string.h>
int main() {
    char word[100];

    scanf("%s",word);
    int len=strlen(word);
    if(word[0]==word[len-1]){
        printf("First and last letter are same\n");
    }
    else{
        printf("First and last letter are not same\n"); 
    }
    return 0;
}