// 2. Voters (age >= 18)
#include <stdio.h>
int main() {
    int n, age, count = 0;
    printf("Enter number of people: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &age);
        if (age >= 18) count++;
    }
    printf("Voter: %d\n", count);
    return 0;
}