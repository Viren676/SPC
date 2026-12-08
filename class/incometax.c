#include<stdio.h>
int main(){
    float income,tax;
    scanf("%c",&income);
    if(income <= 250000){
        tax = 0;
    }else if(income >= 500000){
        tax = (income - 250000)* 0.5;
    }else if(income >= 1000000){
        tax = (250000*0.5)+((income - 500000)* 0.20);
    }else{
        tax = (250000*0.5)+(500000*0.20)+((income - 1000000)*0.30);
    }
    printf("Income tax= %.2f",tax);
    return 0;
}