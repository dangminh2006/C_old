#include<stdio.h>
void thapluc(int n){
    if (n<16)
    {
        if (n<10)
        {
            printf("%d",n);
            return;
        }
         else {printf("%c",n+55);
                return;
            }
    }
    thapluc(n/16);
    int r=n%16;
        if (r<10)
        {
            printf("%d",r);
        }
        else {printf("%c",r+55);}
    }

int main(){
    int n;
    scanf("%d",&n);
    thapluc(n);
}