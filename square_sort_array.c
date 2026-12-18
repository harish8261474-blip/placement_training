#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        printf("%d ",arr[i]);
    }
    printf("\n");
    for(int i=0;i<n;i++){
        arr[i]=arr[i]*arr[i];
        printf("%d ",arr[i]);
    }

}