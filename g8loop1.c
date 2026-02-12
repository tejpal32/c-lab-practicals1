#include<stdio.h>
int main()
{
    int n;
    scanf("\n%d",&n);
    for(int i=1;i<=10;i++)
    {
        printf("\n%dx%d=%d",n,i,n*i);
    }
    return 0;
}