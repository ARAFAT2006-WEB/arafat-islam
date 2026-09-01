#include<stdio.h>
#include<string.h>
int main(){
    int n,isalternating=1;
    scanf("%d",&n);
    char str[n+1];
    scanf("%s",str);
    for(int i=0;i<n-1;i++){
        int bothupper=(str[i]>='A' && str[i]<='Z') && (str[i+1]>='A' && str[i+1]<='Z');
        int bothlower=(str[i]>='a' && str[i]<='z') && (str[i+1]>='a' && str[i+1]<='z');
        if(bothupper || bothlower){
            isalternating=0;
            break;
        }
    }
    if(isalternating){
        printf("The string is alternating.\n");
    } else {
        printf("The string is not alternating.\n");
    }
    return 0;
}