#include <stdio.h>

int main() {
    char str[100];
    scanf(" %[^\n]", str);
    
    // Convert first char to upper if lowercase
    char ch = str[0];
    if(ch >= 'a' && ch <= 'z') ch -= 32;
    printf("%c\n", ch);
    
    for(int i = 1; str[i] != '\0'; i++) {
        if(str[i-1] == ' ') {
            ch = str[i];
            if(ch >= 'a' && ch <= 'z') ch -= 32;
            printf("%c\n", ch);
        }
    }
    return 0;
}