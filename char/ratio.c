#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int upper=0,lower=0;
    printf("Enter a string: ");
    scanf("%s",str);
    for(int i=0;strlen(str);i++){
        if(str[i]>='A' && str[i]<='Z'){
            upper++;
        }
        else if(str[i]>='a' && str[i]<='z'){
            lower++;
        }
    }
    if(lower==0){
        printf("upper=%d,lower=0",upper);
    }else{
        float ratio=(float)upper/lower;
        printf("upper=%d,lower=%d,ratio=%.2f",upper,lower,ratio);
    }
    return 0;
}
