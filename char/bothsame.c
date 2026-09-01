#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    scanf("%s",str);
    int len=strlen(str);
    if(len>0){
        char first=str[0];
        char last=str[len-1];
        int bothupper=(first>='A' && first<='Z') && (last>='A' && last<='Z');
        int bothlower=(first>='a'&& first<='z') && (last>='a'&& last<='z');
        if(bothupper || bothlower){
            printf("Both first and last characters are the same case.\n");
        } else {
            printf("First and last characters are not the same case.\n");
        }
    }
    return 0;
}