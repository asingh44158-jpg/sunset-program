#include<stdio.h>
int main(){
    int a []= {3,7,8,3,6,1};
    int n=6;
    int count=0;
    int max=0;
    for(int i=n-1;i>=0;i--)
    {
        if(a[i]>max){
            count++;
            max=a[i];
        }
    }
    printf("Building that can see sunset=%d",count);
    return 0;
}