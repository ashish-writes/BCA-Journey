#include<stdio.h>

int main()
{ 
    int n,i,r,rev = 0;
    
    printf("Enter the number:");
    scanf("%d",&n);
    
    i = n;
    do 
    {
     r = n%10;
     rev = rev*10+r;
     n = n/10;
    }
    while(n != 0);
    
    printf("The reverse value is : %d ",rev);
    return 0;
 }
