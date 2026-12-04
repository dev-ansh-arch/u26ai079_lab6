#include<stdio.h>
#include<limits.h>
int main(){
    int n,count=0;
    printf("Enter the total number of elements in an Array : ");
    scanf("%d",&n);
    int target;
    printf("Enter the element whose OCCURRENCE you want to know : ");
    scanf("%d",&target); 
    int arr[n];
    printf("Enter the Array : ");
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<=n-1;i++){
        if(target==arr[i]){
            count++;
        }

    }
    if(count>0) printf("The Number %d has OCCURRED %d Times",target,count);
    else printf("The Number is not present in array");

}