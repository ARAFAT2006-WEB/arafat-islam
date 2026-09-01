#include<stdio.h>
int main() {
    float a,b,c;
    printf("enter three angles: ");
    scanf("%f %f %f", &a, &b, &c);
    if(a+b+c==180 && a>0 && b>0 && c>0) {
        printf("the angles form a valid triangle");
    } else {
        printf("the angles do not form a valid triangle");
    }
    return 0;
}