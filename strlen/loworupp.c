#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    
    for(int k = 0; k < n; k++) {
        char word[100];
        scanf("%s", word);
        
        for(int i = 0; i < strlen(word); i++) {
            char ch = word[i];
            if(ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                word[i] = 'V';
            } else if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                word[i] = 'v';
            }
        }
        
        printf("%s\n", word);
    }
    
    return 0;
}