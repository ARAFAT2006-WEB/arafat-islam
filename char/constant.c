#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int uppercons=0,lowercons=0;
    scanf("%s",str);
    for(int i=0;i<strlen(str);i++){
        if(str[i]>='A' && str[i]<='Z'){
            if(str[i]!='A' && str[i]!='E' && str[i]!='I' && str[i]!='O' && str[i]!='U'){
                uppercons++;
            }
        } else if(str[i]>='a' && str[i]<='z'){
            if(str[i]!='a' && str[i]!='e' && str[i]!='i' && str[i]!='o' && str[i]!='u'){
                lowercons++;
            }
        }
    }
    printf("Uppercase consonants: %d\n", uppercons);
    printf("Lowercase consonants: %d\n", lowercons);
    return 0;
}