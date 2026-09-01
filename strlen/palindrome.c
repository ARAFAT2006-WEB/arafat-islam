#include<stdio.h>
#include<string.h>
int main() {
    char word[100];
    int palindrome=1;
    scanf("%s",word);
    int len=strlen(word);
    for(i=0;i<len/2;i++){
        if(word[i]!=word[len-i-1]){
            palindrome=0;
            break;
        }
    }
    if(palindrome=1){
        printf("The word is a palindrome\n");
    }
    else{
        printf("The word is not a palindrome\n");
    }
    return 0;
}