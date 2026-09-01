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
    for(int i=0;strlen(str);i++){
        if(str[i]== ' ' && str[i+1]!=' '&& str[i+1]!='\n'){
            char ch=str[i+1];
            if(ch>='a'&& ch<='z'){
                ch=ch-32;

            }
            printf("%c\n",ch);
        }
    }
    return 0;
}