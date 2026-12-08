#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d %d %d",&a, &b, &c);
    if((a < b && a > c) || (a < c && a > b)){
        printf("A is middle number");
    }else if((b < a && b > c) || (b < c && b > a)){
        printf("B is middle number");
    }else{
        printf("C is middle number");
    }
    return 0;
}