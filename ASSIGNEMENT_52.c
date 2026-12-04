#include<stdio.h>
#include<limits.h>
int main(){
    int r,c;
    printf("enter the no of rows in an array : ");
    scanf("%d",&r);
    printf("enter the no of column in an array : ");
    scanf("%d",&c);
    int brr[r][c];
    for(int i=0;i<=(r-1);i++){
        for(int j=0;j<=(c-1);j++){
            scanf("%d",&brr[i][j]);
        }
    }
    int max=INT_MIN;
    int min=INT_MAX;
    for(int i=0;i<=(r-1);i++){
        for(int j=0;j<=(c-1);j++){
            if(max<brr[i][j]) max=brr[i][j];
            if(min>brr[i][j]) min=brr[i][j];
        }
    }
    printf("Max element is %d\n",max);
    printf("Min element is %d",min);
}