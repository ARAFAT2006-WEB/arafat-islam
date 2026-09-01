#include<stdio.h>
int main() {
    int age,n,count=0;
    printf("how many people: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++) {
        printf("enter the age of person %d: ",i+1);
        scanf("%d",&age);
        if(age>=13 && age<=19)
            count++;
    }
    printf("number of teenagers: %d",count);
    return 0;
}
