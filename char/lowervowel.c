#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int count[5]={0};
    int vowel[5]={'a','e','i','o','u'};
    scanf("%s",str);
    for(int i=0;i<strlen(str);i++){
        if(str[i]=='a'){
            count[0]++;
        } else if(str[i]=='e'){
            count[1]++;
        } else if(str[i]=='i'){
            count[2]++;
        } else if(str[i]=='o'){
            count[3]++;
        } else if(str[i]=='u'){
            count[4]++;
        }
    }
    int maxindex=0;
    for(int i=1;i<5;i++){
        if(count[i]>count[maxindex]){
            maxindex=i;
        }
    }
    if(count[maxindex]==0){
        printf("No vowels found\n");
    } else {
        printf("Most frequent vowel: %c\n", vowel[maxindex]);   
    }
    return 0;
}