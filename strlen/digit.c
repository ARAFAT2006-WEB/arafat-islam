#include<stdio.h>
#include<string.h>
int main() {
    char word[100];
    int count=0;
    scanf("%s",word);
    for( int i=0; i<strlen(word); i++) { 
        if(word[i]>='0'&& word[i]<='9'){
        count++;
        }
    }
    printf("%d\n",count);
      return 0;
}