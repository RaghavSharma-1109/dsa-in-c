#include<stdio.h>
#include<limits.h>
int main(){
    int n;
    printf("Enter length of array:");
    scanf("%d", &n);
    int arr[n];

    int k;
    printf("Enter length of subarray: ");
    scanf("%d", &k);

    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    //substring length check
    if(k>=n){
        printf("Subarray can't be greater than array length\n");
        return 0;
    }
    //Sum of entire array
    if(k==n){
        int sum = 0;
        for(int i=0;i<n;i++){
            sum+=arr[i];
        }

        printf("Max sum of contiguous subarray is: %d", sum);
        return 0;
    }

    int sum=0;
    for(int i=0;i<k;i++){
        sum+=arr[i];
    }
    int max_sum = sum;
    
    for(int i=1;i<=n-k;i++){
        sum =sum -arr[i-1]+arr[k+i-1];
        
        if(sum>max_sum){
            max_sum=sum;
        }
    }
    printf("%d",max_sum);
    return 0;
}
