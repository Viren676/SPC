#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    if(n % 2 == 0 && n > 10){
        printf("It is even and greater then ten");
    }else{
        printf("conditon not satisfied");
    }
    return 0;
}