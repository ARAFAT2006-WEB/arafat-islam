#include<stdio.h>
#include<string.h>
int main() {
    char str[200];
    fgets(str,sizeof(str),stdin);

    if(str[0]!=' '&& str[0]!='\n'){
        char ch=str[0];
        if(ch>='a'&& ch<='z'){
            ch=ch-32;
        }
        printf("%c", ch);
    }
