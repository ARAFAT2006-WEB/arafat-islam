#include <stdio.h>

int main() {
    int n, count = 0;
    scanf("%d", &n);
    char word[50];
    
    for(int i = 0; i < n; i++) {
        scanf("%s", word);
        char ch = word[0];
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
           ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}