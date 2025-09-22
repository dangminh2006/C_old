#include<stdio.h>
#include"fibonaci.h"
int main(){
    int n;
    printf("nhap n:  ");
    scanf("%d",&n);
    printf("%d",fibonaci(n));
}
int fibonaci(int n){
    if (n==0||n==1)
    {
        return n;
    }
    return (fibonaci(n-1)+fibonaci(n-2));
}