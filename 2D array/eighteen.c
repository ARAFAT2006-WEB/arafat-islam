#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    char words[n][50];
    int max_len = 0, longest_index = 0;
    
    for(int i = 0; i < n; i++) {
        scanf("%s", words[i]);
        if(strlen(words[i]) > max_len) {
            max_len = strlen(words[i]);
            longest_index = i;
        }
    }
    
    for(int j = 0; words[longest_index][j] != '\0'; j++) {
        char ch = words[longest_index][j];
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
           ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
            printf("%c", ch);
        }
    }
    printf("\n");
    return 0;
}