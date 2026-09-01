#include <stdio.h>
int main() {
    int age, n, child = 0, teen = 0, senior = 0;
    printf("How many people: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &age);
        if (age <= 12)
            child++;
        else if (age >= 13 && age <= 19)
            teen++;
        else if (age >= 65)
            senior++;
    }
    printf("Child: %d\n", child);
    printf("Teenager: %d\n", teen);
    printf("Senior Citizen: %d\n", senior);
    return 0;
}