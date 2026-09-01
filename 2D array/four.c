#include <stdio.h>

int main() {
    int temp[4][4];
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            scanf("%d", &temp[i][j]);
        }
    }
    
    for(int c = 0; c < 4; c++) {
        int max = temp[0][c];
        int min = temp[0][c];
        for(int d = 1; d < 4; d++) {
            if(temp[d][c] > max) max = temp[d][c];
            if(temp[d][c] < min) min = temp[d][c];
        }
        printf("%d\n", max - min);
    }
    return 0;
}