#include<stdio.h>
int main(){
    int myarray[5];
    int myarray1[]={45,23,12,13,12};
    printf("%d\n",myarray1[1]);
    myarray1[1]=154;
    printf("%d\n",myarray1[1]);
    for(int i=0;i<5;i++){
        printf("%d\n",myarray1[i]);
    }
}