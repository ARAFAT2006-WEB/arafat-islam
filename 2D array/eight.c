#include <stdio.h>

int main() {
    int arr[] = {5, 4, 8, 7, 6};
    int n = 5, count = 0;
    
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(arr[i] % 2 == 0 && arr[j] % 2 == 0) {
                count++;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}