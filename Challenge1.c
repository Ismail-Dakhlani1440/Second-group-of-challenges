#include <stdio.h>
#include <string.h>


int main(void){
    int GSI;
    int IDG;
    int Code_editeur;
    int num_article;
    int chiff_ctrl;
    int temp_index = 0;
    int position = 0;
    printf("donner votre code ISBN : ");
    scanf("%d-%d-%d-%d-%d",&GSI,&IDG,&Code_editeur,&num_article,&chiff_ctrl);
    
        printf("Prefixe GS1 :%d\n",GSI);
        printf("Identifiant de groupe : %d\n",IDG);
        printf("Code de l'editeur : %d\n",Code_editeur);
        printf("Numero d'article : %d\n",num_article);
        printf("Chiffre de controle : %d\n",chiff_ctrl);
    return 0;
}