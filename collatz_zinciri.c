#include <stdio.h>
#include <stdlib.h>

int main()
{
    char y;
    int z=0;
    int t;
    int i;
    printf("x=tek bir sayi\n X= o sayiya kadar olan sayilar\n");

        printf("secimi girin=\t");
        scanf(" %c",&y);
        if(y=='x'){
            printf("sayi girin=");
            scanf("%d",&t);
            while(t!=1){
            if(t%2==0){
                t=t/2;
                z++;
            }else{
                t=t*3+1;
                z++;
             }printf("%d\t",t);
            }printf("(%d adim)",z);
        }else if(y=='X'){
            printf("sayi girin=");
            scanf("%d",&t);
           for(int j=2;j<=t;j++){
                i=j;
                z=0;
                printf("%d icin=\n",i);
            while(i!=1){
              if(i%2==0){
                i=i/2;
                z++;
              }else{
                i=i*3+1;
                z++;
              }printf("%d\t",i);
           }printf("(%d adim)\n",z);
          }
        }else
        printf("yanlis secim");

    return 0;
}
