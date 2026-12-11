#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TUR_SAYISI 5
void bekle(int ms);
int olc(void);
int main()
{
    srand((unsigned int)time(NULL));
    int toplam=0;
    int iyi=999999;
    int kotu=0;
    printf("refleksleri olcelim (sadece enter tusuna basabilirsin)\n");
     for(int i=1;i<=TUR_SAYISI;i++){
     printf("Tur %d=hazir ol...\n",i);
     int rastgele_ms=(rand()%3001)+2000;
     bekle(rastgele_ms);
     int sure=olc();
     if(sure<100){
        printf("BU TUR SAYILMADI(erken bastin)\n");
        i--;
     }else{
        printf("sure=%d ms\n",sure);
        toplam+=sure;
        if(sure<iyi) iyi=sure;
        if(sure>kotu) kotu=sure;
     }
     }
     int ortalama=toplam/TUR_SAYISI;
     printf("en iyi=%d ms \n en kotu=%d ms \n Ortalama=%d ms \n",iyi,kotu,ortalama);
     if(ortalama<250) printf("COK HIZLISIN\n");
     else if(ortalama<350) printf("IYI\n");
     else printf("PRATIK YAPMALISIN\n");
    return 0;
}
void bekle(int ms){
    clock_t bas=clock();
    while(((clock()-bas)*1000/CLOCKS_PER_SEC)<ms){
   }
}
int olc(void){
    printf("Simdi!\n");
    clock_t bas=clock();
    while(getchar()!='\n'){
    }
    clock_t bit=clock();
    int ms =(int)((bit-bas)*1000/CLOCKS_PER_SEC);
    return ms;
}
