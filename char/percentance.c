#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int letters=0,digits=0,symbols=0;
    scanf("%s",str);
    int total=strlen(str);
    for(int i=0;i<total;i++){
        if((str[i]>='A' && str[i]<='Z') || (str[i]>='a' && str[i]<='z')){
            letters++;
        } else if(str[i]>='0' && str[i]<='9'){
            digits++;
        } else {
            symbols++;
        }
    }
    if(total>0){
        printf("letters:%.2f%%\n",float(letters)/total*100);
        printf("digits:%.2f%%\n",float(digits)/total*100);
        printf("symbols:%.2f%%\n",float(symbols)/total*100);        
    }
    return 0;
}