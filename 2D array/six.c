#include <stdio.h>

int main() {
    int n = 6;
    int arr[] = {5, 4, 3, 4, 8, 7}; // Direct initialised for sample logic
    
    for(int i = 0; i < n; i++) {
        int count = 0;
        for(int j = i + 1; j < n; j++) {
            if(arr[j] > arr[i]) {
                count++;
            }
        }
        printf("%d ", count);
    }
    return 0;
}