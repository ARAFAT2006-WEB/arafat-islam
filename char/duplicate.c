#include<stdio.h>
int main(){
    char a,b,c;
    printf("enter three lower case letters:");
    scanf("%c %c %c",&a,&b,&c);
    if(a==b && b==c && a==c){
        prinf("duplicate letters");
    }
    else{
        printf("no duplicate letter");
    }
    return 0;
}