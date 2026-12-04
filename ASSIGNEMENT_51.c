#include<stdio.h>
#include<limits.h>
int main(){
    int n;
    printf("Enter the total number of elements in an Array : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the Array : ");
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    int a=0,b=n-1;
    while(a<=b){
        int temp=arr[a];
        arr[a]=arr[b];
        arr[b]=temp;
        a++;
        b--;

    }
    printf("The reversed array is : ");
    for(int i=0;i<=n-1;i++){
        printf("%d ",arr[i]);
    }


}