#include<stdio.h>
int main(){
    int myarray[100];
    int n;
    int sum=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&myarray[i]);
        sum=sum+myarray[i];


        
    }
    printf("%d",sum);
    return 0;
}