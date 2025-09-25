#include <stdio.h>

int main(void){
    int a,b;
    int r;
    printf("enter 2 numbers : ");
    scanf ("%d %d",&a,&b);
    if (a>=b && b!= 0){
        do
        {   r=a%b;
            a=b;
            b=r; 
        } while (r!=0);
        printf("le GCD est : %d",a)
    }else if(b>=a && a!=0){
        do{ r=b%a;
            b=a;
            a=r; 
        } while (r!=0);
        printf("le GCD est : %d",b)
    }else{
        printf("on ne peux pas deviser par 0")
    }
    
    
    }
    
   
    printf("le diviseur comman est : %d",a);

    
    return 0;
}
