#include<stdio.h>
#include"C.h"
int C(int n,int k){
    if (n==k||k==0)
    {
        return 1;
    }
    return C(n-1,k-1)+C(n-1,k);
}
int main(){
    int n,k;
    printf("nhap n va k :");
    scanf("%d%d",&n,&k);
    printf("%d   ",C(n,k));
}