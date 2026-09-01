#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int hasA=0,hasE=0,hasI=0,hasO=0,hasU=0;
    scanf("%s",str);
    for(int i=0;i<strlen(str);i++){
        if(str[i]=='a'||str[i]=='A'){
            hasA=1;
        } else if(str[i]=='e'||str[i]=='E'){
            hasE=1;
        } else if(str[i]=='i'||str[i]=='I'){
            hasI=1;
        } else if(str[i]=='o'||str[i]=='O'){
            hasO=1;
        } else if(str[i]=='u'||str[i]=='U'){
            hasU=1;
        }
    }
    if(hasA && hasE && hasI && hasO && hasU){
        printf("The string contains all vowels.\n");
    } else {
        printf("The string does not contain all vowels.\n");
    }
    return 0;
}