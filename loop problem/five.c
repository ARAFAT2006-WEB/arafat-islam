#include <stdio.h>
int main() {
    int n, count = 0;
    float cgpa;
    printf("How many students: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%f", &cgpa);
        if (cgpa >= 3.5)
            count++;
    }
    printf("Students with >= 3.5 CGPA: %d\n", count);
    return 0;
}