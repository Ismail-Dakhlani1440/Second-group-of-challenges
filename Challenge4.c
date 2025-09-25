#include <stdio.h>

int main(void){
    int m1,m2;
    int j1,j2;
    int a1,a2;
    int T1,T2;
    printf("entrer la premier date (mm/jj/aaaa) : ");
    scanf("%d/%d/%d",m1,j1,a1);
    printf("entrer la deuxieme date (mm/jj/aaaa) : ");
    scanf("%d/%d/%d",m2,j2,a2);
    T1 = a1*356+m1*30+j1;
    T2 = a2*356+m2*30+j2;
    if (T1>T2)
        printf("(%d/%d/%d) est plus tard que (%d/%d/%d)");
    else if (T1<T2)
        printf("(%d/%d/%d) est plus tot que (%d/%d/%d)");
    else
        printf("(%d/%d/%d) a la meme date que (%d/%d/%d)");
    
    

}