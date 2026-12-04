#include<stdio.h>
#include<limits.h>
int main(){
    int n,index=0,count=0;
    printf("Enter the total number of elements in an Array : ");
    scanf("%d",&n);
    int target;
    printf("Enter the target element : ");
    scanf("%d",&target); 
    int arr[n];
    printf("Enter the Array : ");
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<=n-1;i++){
        if(target==arr[i]){
            index=i;
            count++;
            break;
        }

    }
    if(count>0) printf("The Number is present of %d index",index);
    else printf("The Number is not present in array");

}