#include <stdio.h>

int main(void)
{
    int n;
   
    printf("enter deux chiffre : ");
    scanf("%d",&n); 
    int n1 = n % 10;
    int n2 = n / 10;
    printf("le nombre inverse est : %d%d",n%10,n/10);
    return 0;
}
