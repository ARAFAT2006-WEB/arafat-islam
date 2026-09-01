#include <stdio.h>

int main() {
    char str[100];
    // Full sentence input neyar jonno `gets` ba `fgets` safe
    scanf(" %[^\n]", str); 
    
    printf("%c\n", str[0]); // First letter
    for(int i = 1; str[i] != '\0'; i++) {
        if(str[i-1] == ' ') {
            printf("%c\n", str[i]);
        }
    }
    return 0;
}