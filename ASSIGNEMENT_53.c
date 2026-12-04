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
    for(int i=0;i<=(r-1);i++){
        int sum=0;
        for(int j=0;j<=(c-1);j++){
            sum=sum+brr[i][j];
        }
        printf("The sum of all Elements of row %d is %d\n",i+1,sum);
    }
}