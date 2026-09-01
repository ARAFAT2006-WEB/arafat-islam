#include <stdio.h>
int main() {
    int n, count = 0;
    float temp, sum = 0;
    printf("How many days: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%f", &temp);
        if (temp > 30) {
            sum += temp;
            count++;
        }
    }
    if (count > 0)
        printf("Average: %.2f\n", sum / count);
    else
        printf("No day crossed 30 degrees\n");
    return 0;
}