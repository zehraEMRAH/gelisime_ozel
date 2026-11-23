#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    float y;
    float sonuc;
    int z=0;
    printf(" 1=C -> F \n 2=km -> mil\n 3=kg -> pound\n 0=cikis\n (donusumu ters(<-) yapmak icin secimin topama islemine gore tersini alin)\n");
    do{
        printf("secim yapin=\n");
        scanf("%d",&x);
        switch(x){
    case 1:
        printf("deger girin=\n");
        scanf("%f",&y);
        sonuc=y*1.8+32;
        z++;
        printf("%.3f C =%.3f F\n",y,sonuc);
        break;
    case 2:
        printf("deger girin=\n");
        scanf("%f",&y);
        sonuc=y*0.621371;
        z++;
        printf("%.3f km =%.3f mil\n",y,sonuc);
        break;
    case 3:
        printf("deger girin=\n");
        scanf("%f",&y);
        sonuc=y*2.20462;
        z++;
        printf("%.3f kg =%.3f pound\n",y,sonuc);
        break;
    case -1:
        printf("deger girin=\n");
        scanf("%f",&y);
        sonuc=(y-32)/1.8;
        z++;
        printf("%.3f F =%.3f C\n",y,sonuc);
        break;
    case -2:
        printf("deger girin=\n");
        scanf("%f",&y);
        sonuc=y/0.621371;
        z++;
        printf("%.3f mil =%.3f km\n",y,sonuc);
        break;
    case -3:
         printf("deger girin=\n");
        scanf("%f",&y);
        sonuc=y/2.20462;
        z++;
        printf("%.3f pound =%.3f kg\n",y,sonuc);
        break;
    default:
        printf("hatali secim\n");
      }
    }while(x!=0);
    printf("toplam %d donusum yapildi",z);

    return 0;
}
