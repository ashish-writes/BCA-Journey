#include<stdio.h>

int main()
{ 
    int n,i,r,rev = 0;
    
    printf("Enter the number:");
    scanf("%d",&n);
    
    for(i = n; n != 0;n= n/10)
    { 
     r = n%10;
     rev = rev*10+r;
     }
     printf("The reverse value is : %d ",rev);
    return 0;
 }
