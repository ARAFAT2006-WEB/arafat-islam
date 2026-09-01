#include <stdio.h>
int main() {
    int n;
    float cgpa, sum = 0;
    printf("How many students: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%f", &cgpa);
        sum += cgpa;
    }
    printf("Average CGPA: %.2f\n", sum / n);
    return 0;
}