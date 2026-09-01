#include<stdio.h>
int main() {
    float income, tax;
    printf("Enter your income: ");
    scanf("%f", &income);
    if (income < 150000) {
        tax=0;}
        else if (income >= 150000 && income<  300000) {
            tax = (income - 150000) * 0.1;}
            else if (income >= 300000 && income < 500000) {
                tax = (income - 300000) * 0.2 + 15000;}
                else{
                    tax = (income - 500000) * 0.3 + 55000;               
                }
                printf("Your tax is: %.2f", tax);
    return 0;
}