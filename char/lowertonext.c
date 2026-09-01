#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    scanf("%s",str);
    for(int i=0;i<strlen(str);i++){
        if(str[i]>='a'&&str[i]<='z'){
            if(str[i]=='z'){
                str[i]='a';
            }else{
                str[i]=str[i]+1;
            }
            
        }
    }
    printf("%s",str);
    return 0;
}