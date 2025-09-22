#include<stdio.h>
long np(long n){
    if (n<2)
    {
        return n;
    }
    np(n/2);
    printf("%lld ",n%2);
}
int main(){
    long n;
    scanf("%lld",&n);
    np(n);
    return 0;
}