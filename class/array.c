#include<stdio.h>
int main(){
    int myarray[5];
    int myarray1[]={45,23,12,13,12};
    printf("%d",myarray1[1]);
    myarray1[1]=154;
    printf("%d",myarray1[1]);
    return 0;
}