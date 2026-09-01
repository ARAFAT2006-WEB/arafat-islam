#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    char word[50];
    
    for(int i = 0; i < n; i++) {
        scanf("%s", word);
        for(int j = 0; word[j] != '\0'; j++) {
            if(word[j] >= 'a' && word[j] <= 'z') {
                word[j] = word[j] - 32; // Lower to Upper ASCII trick
            }
        }
        printf("%s\n", word);
    }
    return 0;
}