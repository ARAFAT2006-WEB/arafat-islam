#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    scanf("%s",str);
    for(int i=0;i<strlen(str);i++){
      if (str[i] >= 'A' && str[i] <= 'Z'){ 
        if(str[i]=='Z'){
            str[i]='A';
        } else {
            str[i]=str[i]+1;
        }
    }
    printf("%s",str);
    return 0;
}