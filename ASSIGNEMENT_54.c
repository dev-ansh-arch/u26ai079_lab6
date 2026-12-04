#include<stdio.h>
#include<limits.h>
int main(){
    int r;
    printf("enter the no of rows and column in an SQUARE array : ");
    scanf("%d",&r);
    int brr[r][r];
    for(int i=0;i<=(r-1);i++){
        for(int j=0;j<=(r-1);j++){
            scanf("%d",&brr[i][j]);
        }
    }
    for(int i=0;i<=r-1;i++){
        for(int j=i+1;j<=r-1;j++){
            int temp=brr[i][j];
            brr[i][j]=brr[j][i];
            brr[j][i]=temp;
        }
    }
    printf("The Transpose Matrix is\n");
    for(int i=0;i<=(r-1);i++){
        for(int j=0;j<=(r-1);j++){
            printf("%d ",brr[i][j]);
        }
        printf("\n");
    }
}