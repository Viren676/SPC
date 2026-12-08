#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d %d %d",&a, &b, &c);
    if(a<=b && a<=c){
        printf("A is shortest");
    }else if(b<=a && b<=c){
        printf("B is shortest");
    }else{
        printf("C is shortest");
    }
    return 0;
}