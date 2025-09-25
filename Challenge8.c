#include <stdio.h>

int main(void)
{   int n ;
    printf("enter a number : ");
    scanf("%d",&n);
    for (int i = 0;i*i<=n;i++){
        if((i*i)%2 == 0){
            printf("%d\n",i*i);
        }    
    }
    
    return 0;
}
