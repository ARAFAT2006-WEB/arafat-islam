#include <stdio.h>
int main () {
    int n,i,count=0;
    printf("enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++) {
        if(n%i==0 && i%2==1) { 
            count++;
        }
    }
    printf("number of odd factor=%d",count);    
    return 0;
}