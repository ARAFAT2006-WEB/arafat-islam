#include <stdio.h>

int main() {
    int temp[4][4];
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            scanf("%d", &temp[i][j]);
        }
    }
    
    float total_diff = 0;
    for(int c = 0; c < 4; c++) {
        int max = temp[0][c];
        int min = temp[0][c];
        for(int d = 1; d < 4; d++) {
            if(temp[d][c] > max) max = temp[d][c];
            if(temp[d][c] < min) min = temp[d][c];
        }
        total_diff += (max - min);
    }
    printf("%.2f\n", total_diff / 4);
    return 0;
}