#include<stdio.h>
int main() {
    int n, largest = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int i = 2; i < n; i++) {   
        if(n % i == 0)
            largest = i;
    }
    if(largest % 2 == 1)
        printf("Largest factor (except itself) %d is Odd\n", largest);
    else
        printf("Largest factor (except itself) %d is Even\n", largest);
    return 0;
}