#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    if(n>=18){
        printf("Eligible to vote");
    }else{
        printf("Not Eligible to vote");
    }
    return 0;
}