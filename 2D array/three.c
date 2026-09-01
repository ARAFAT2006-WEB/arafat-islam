#include <stdio.h>

int main() {
    int temp[4][4]; // 4 rows (days 2 to 5), day 1 variable thakbe
    // Sample input er grid matrix directly input neya hocche:
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            scanf("%d", &temp[i][j]);
        }
    }
    
    // Protiti city (column) er jonno track kora hocche
    for(int c = 0; c < 4; c++) {
        int count = 0;
        for(int d = 1; d < 4; d++) {
            if(temp[d][c] > temp[d-1][c]) {
                count++;
            }
        }
        printf("%d\n", count);
    }
    return 0;
}