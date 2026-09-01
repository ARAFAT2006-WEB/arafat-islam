#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    char word[50];
    
    for(int i = 0; i < n; i++) {
        scanf("%s", word);
        for(int j = 0; word[j] != '\0'; j++) {
            char ch = word[j];
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
               ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
                word[j] = '$';
            }
        }
        printf("%s\n", word);
    }
    return 0;
}