#include<stdio.h>
int main() {
    int n,count=0;
    float pop,area;
    printf("how many countries: ");
    scanf("%d",&n);
    for(int i=0; i<n;i++)    {
        printf("enter the population of country :");
        scanf("%f%f",&pop,&area);
        if(pop/area>500) 
            count++;

        
    }
    printf("number of countries with population density greater than 500: %d",count);
    return 0;
}