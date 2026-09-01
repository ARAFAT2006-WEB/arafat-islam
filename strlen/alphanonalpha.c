#include<stdio.h>
#include<string.h>
int main() {
    char word[100];
    int alpha=0,nonalpha=0;
    scanf("%s",word);
    for(int i=0; i<strlen(word);i++){
        if((word[i]>='a' && word[i]<='z') || (word[i]>='A' && word[i]<='Z')){
            alpha++;
        }
        else{
            nonalpha++;
        }
    }
    printf("Alphabetic characters: %d\n", alpha);
    printf("Non-alphabetic characters: %d\n", nonalpha);
    return 0;
}