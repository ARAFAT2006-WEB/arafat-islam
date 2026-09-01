#include <stdio.h>

int main() {
    int n, total = 0;
    scanf("%d", &n);
    char word[50];
    
    for(int i = 0; i < n; i++) {
        scanf("%s", word);
        for(int j = 0; word[j] != '\0'; j++) {
            if(word[j] >= 'A' && word[j] <= 'Z') {
                total++;
            }
        }
    }
    printf("%d\n", total);
    return 0;
}