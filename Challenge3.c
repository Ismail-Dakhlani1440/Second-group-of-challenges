 #include <stdio.h>
int main(void){
 int time[] = {8 * 60 ,  9 * 60 + 43, 11 * 60 + 19, 12 * 60 + 47, 14 * 60, 15 * 60 + 45, 19 * 60, 21 * 60 + 45};
    int timea[] = {10 * 60 + 16, 11 * 60 + 52, 13 * 60 + 31, 15 * 60, 16 * 60 + 8 , 17 * 60 + 55, 21 * 60 + 20, 23 * 60 + 58};
    int h;
    int m;
    int mind = 77777;
    int mina = 77777;
    int min_i;
    int diff;

    
    printf("can you please enter the time (24h) : ");
    scanf("%d:%d", &h,&m);

    m = h * 60 + m;
    printf("%d \n", m);

    for (int i = 0; i < 8; i++)
    {
      diff =time[i] - m;
      if (diff <mind && diff >= 0)
      {
        mind = diff;
        min_i = i;
      }else if(diff <mind && diff < 0){
        diff = diff * -1;
        mind = diff;
        min_i = i;
      }
    };
    mind = time[min_i];
    mina = timea[min_i];

    printf("L'heure de départ la plus proche est  %d, %.2d et 
        le temp d'arrivé est  %d, %.2d ",mind/60, mind%60 ,mina/60, mina%60);
 

}