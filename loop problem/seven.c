#include <stdio.h>
int main() {
    int n, q1=0, q2=0, q3=0, q4=0;
    float x, y;
    printf("How many points: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%f %f", &x, &y);
        if (x > 0 && y > 0) q1++;
        else if (x < 0 && y > 0) q2++;
        else if (x < 0 && y < 0) q3++;
        else if (x > 0 && y < 0) q4++;
    }
    int max = q1, quad = 1;
    if (q2 > max) { max = q2; quad = 2; }
    if (q3 > max) { max = q3; quad = 3; }
    if (q4 > max) { max = q4; quad = 4; }
    printf("Most points in Quadrant: %d\n", quad);
    return 0;
}