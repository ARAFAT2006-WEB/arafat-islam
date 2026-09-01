#include<stdio.h>
#include<string.h>
int main () {
    char word[100];
    int count=0;
    scanf("%s",word);
    for(int i=0; i<strlen(word); i++) {
        if(word[i]>='A'&& word[i]<='Z' || word[i]>='a'&& word[i]<='z') {
            if(!(word[i]=='a' || word[i]=='e' || word[i]=='i' || word[i]=='o' || word[i]=='u'|| word[i]=='A'|| word[i]=='E'||word[i]=='I'|| word[i]=='O'||word[i]=='U')) {
                count++;
            }
        }
    }
    printf("%d\n",count);
    return 0;
}