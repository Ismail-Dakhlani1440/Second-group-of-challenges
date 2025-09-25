#include <stdio.h>

int main(void){
    int note;
    char grade;
    printf("enter une note numerique : ");
    scanf("%d",&note);
    if (note>=0 && note<=100){
        switch (note/10){
        case 10:
        case 9:
            grade ='A';
            break;
        case 8:
            grade ='B';
            break;
        case 7:
            grade ='C';
            break;
        case 6:
            grade ='D';
        default:
            grade ='F';
            break;
        }
    printf("note litterale : %c",grade);
    }else{
        printf("la note doit etre comprise entre 100 et 0!!");
    }
    return 0;
}