#include <stdio.h>
#include <stdlib.h>
#include<time.h>

int main()
{
    int x;
    int z=1;
    printf("sayi tahmin oyunumuza hos geldiniz.\n"),
    printf("hazirsan baslayalim\n");
    srand(time(NULL));
    int y=rand()%100 +1;
    printf("1-100 arasinda sayi tuttum (10 hakkin var)\n");
    do{
        printf(" tahmin %d =",z);
        scanf("%d",&x);
        z++;
        if(x>100 || x<1){
            printf("istenilen aralikta degil\n",z);
        }else if(x<y){
        printf("daha buyuk\n");
        }else if(x>y){
         printf("daha kucuk\n");
        }else{
        printf("tebrikler %d. tahminde buldun",z-1);
        return 0;
        }

    }while(z<10);
     printf("hakkin bitti");

    return 0;
}
