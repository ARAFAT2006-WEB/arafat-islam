#include<stdio.h>
int main() {
    int a, b, gcd, lcm;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    int x = a, y = b;
    while(y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }
    gcd = x;
    lcm = (a / gcd) * b;   // সাবধান: বড় সংখ্যায় overflow হতে পারে
    printf("LCM = %d\n", lcm);
    return 0;
}