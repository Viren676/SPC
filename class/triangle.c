#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d %d %d",&a, &b, &c);
    if(a + b > c && b + c > a && a + c > b){
        printf("Can form a triangle");
    }else{
        printf("Cannot form a triangle");
    }
    return 0;
}