#include<stdio.h>
int main(){
    int r,c,found,x,y;
    scanf("%d %d",&r, &c);
    int first[r][c],second[r][c],i,j;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&second[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&second[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            found=0;
            repeatetion=0;
            for(x=0;x<r;x++){
                for(y=0;y<c;y++){
                    if(first[i][j]==first[x][y]){
                       found=1;
                       printf("%d ",first[i][j]);
                    }
                }
            }
            for(x=0;x<i;x++){
                for(y=0;y<c;y++){
                    if(first[x][y] == first[i][j]){
                        repeatetion =1;
                    }
                }
            }
            for(x=0;x<j;x++){
                if(y=0;y<c;y++){
                    repeatetion =1;
                }
            }
        }
    }
}