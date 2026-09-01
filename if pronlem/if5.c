#include <stdio.h>

int main() {
    int n,age,i;
    printf("Enter the number of people: ");
    scanf("%d", &n);
    for(i=0; i<n; i++) {
        printf("Enter the age of person %d: ", i+1);
        scanf("%d", &age);
        if(age>=13 && age<=18) {
            printf("teenager\n");
        } else {
            printf("not a teenager\n");
        }
        
    } printf("%d",age);
    return 0;
}