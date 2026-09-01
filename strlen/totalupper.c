#include <stdio.h>
#include <string.h>

int main() {
    int n;
    int total_uppercase = 0;
    
    // Read total number of words
    scanf("%d", &n);
    
    for(int k = 0; k < n; k++) {
        char word[100];
        scanf("%s", word);
        
        // Count uppercase letters in the current word and add to total
        for(int i = 0; i < strlen(word); i++) {
            if(word[i] >= 'A' && word[i] <= 'Z') {
                total_uppercase++;
            }
        }
    }
    
    // Print total uppercase letters from all words
    printf("%d\n", total_uppercase);
    
    return 0;
}