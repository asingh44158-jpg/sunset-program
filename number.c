#include<stdio.h>
int main(){
    int n,i,sum=0,missing;
    int a[100];
    printf("enter n:");
    scanf("%d",&n);
    printf("enter the arrays element:");
    for(i=0;i<n-1;i++)
    {
        scanf("%d",&a[i]);
        sum=sum+a[i];

    }
    missing=(n*(n+1))/2-sum;
    printf("missing roll number=%d",missing);
    return 0;
}