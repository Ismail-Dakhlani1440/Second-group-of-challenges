#include <stdio.h>

int main(void){
    int nume,deno,r;
    int temp_nume,temp_deno;
    printf("enter une fraction : ");
    scanf ("%d/%d",&nume,&deno);
    temp_deno = deno;
    temp_nume = nume;
    if(deno!= 0){
        if (nume>=deno){
        do
        {   r=nume%deno;
            nume=deno;
            deno=r;             
        } while (r!=0);
            temp_deno = temp_deno / nume;
            temp_nume = temp_nume / nume;
    }else if(deno>=nume){
        do{ r=deno%nume;
            deno=nume;
            nume=r; 
        } while (r!=0);
            temp_deno = temp_deno / deno;
            temp_nume = temp_nume / deno;
    }
   printf("Sous sa forme la plus simple : %d/%d",temp_nume,temp_deno);
}else if(nume == 0){
    printf("cetter fraction est null!!");
}
else{
      printf("on ne peux pas deviser par 0!!");

}

    
    return 0;
    
    }
    
   
