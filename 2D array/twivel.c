#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    char words[n][50];
    
    for(int i = 0; i < n; i++) {
        scanf("%s", words[i]);
    }
    
    for(int i = 0; i < n; i++) {
        int count = 0;
        for(int j = 0; words[i][j] != '\0'; j++) {
            if(words[i][j] >= 'A' && words[i][j] <= 'Z') {
                count++;
            }
        }
        printf("%d\n", count);
    }
    return 0;
}