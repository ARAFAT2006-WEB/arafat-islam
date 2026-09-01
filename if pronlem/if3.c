#include<stdio.h>

int main () {
    float a,b,c;
    printf("enter the three values:");
    scanf("%f %f %f",&a,&b,&c);
    if(a+b>c && a+c>b && b+c>a) {
        printf("triangle"); 
    }
    else {
        printf("not a triangle");
    }
    return 0;
}