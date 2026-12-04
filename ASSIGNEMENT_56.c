#include<stdio.h>
#include<limits.h>
int main(){
    int r,c;
    printf("enter the no of rows in an array : ");
    scanf("%d",&r);
    printf("enter the no of column in an array : ");
    scanf("%d",&c);
    printf("Enter the first Matrix\n");
    int brr[r][c];
    for(int i=0;i<=(r-1);i++){
        for(int j=0;j<=(c-1);j++){
            scanf("%d",&brr[i][j]);
        }
    }
    printf("Enter the second Matrix\n");
    int arr[r][c];
    for(int i=0;i<=(r-1);i++){
        for(int j=0;j<=(c-1);j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int result[r][c];
    for(int i=0;i<=(r-1);i++){
        for(int j=0;j<=(c-1);j++){
            result[i][j]=arr[i][j]-brr[i][j];
        }
    }
    printf("The Resultant Third Matrix is\n");
    for(int i=0;i<=(r-1);i++){
        for(int j=0;j<=(c-1);j++){
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }

}