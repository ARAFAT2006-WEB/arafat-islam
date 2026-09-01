#include<stdio.h>
#include<string.h>
int main() {
    char word[100];
    scanf("%s",word);
    for(int i=0;i<strlen(word);i++){
        if(word[i]>='a'&& word[i]<='z'){
            word[i]=word[i]-32;
        }
    }
    printf("%s\n", word);
    return 0;
}