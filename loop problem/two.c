#include<stdio.h>
int main() {
    int age,n,count=0;
    prinf("how many people: ");
    scanf("%d",&n);
        for(int i=0;0<n;i++) {
            printf("inter the age of a person %d : ",i+1);
            scanf("%d",&age);
            if(age>=18)
                count++;
            
            printf("voter: %d",count);
            return 0;


        
}