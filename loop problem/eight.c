#include <stdio.h>
int main() {
    int n;
    float x, y, sumX = 0, sumY = 0;
    printf("How many points: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%f %f", &x, &y);
        sumX += x;
        sumY += y;
    }
    printf("Centroid: (%.2f, %.2f)\n", sumX/n, sumY/n);
    return 0;
}