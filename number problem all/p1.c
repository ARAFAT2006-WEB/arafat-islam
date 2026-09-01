#include<stdio.h>
int main() {
    int n,i,count=0;
    printf("enter a number: ");
    scanf("%d",&n);
    if(n<=1) {printf("not prime number");
        return 0;
    } 
    for(i=2;i<n;i++) {
        if(n%i==0) {
            printf("not a prime number");
            count=1;
            break;

        }
    }
    if(count==0) {
        printf("%d is a prime number",n);
    }else {
        printf("%d is not a prime number",n);
    }   
    return 0;
}