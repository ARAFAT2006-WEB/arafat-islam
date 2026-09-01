#include <stdio.h>

int main() {
    int w[] = {54, 84, 63, 89, 88};
    int n = 5, count = 0;
    
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(w[i] > 80 && w[j] > 80) {
                count++;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}