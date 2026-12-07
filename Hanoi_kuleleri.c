#include<stdio.h>
#include<stdlib.h>
#define DISK_SAYISI 4
#define HAMLE_YAZ 0
int toplam=0;
void diskTasima(int diskSayisi,char baslangicCubugu,char gidilecekCubuk,char araCubuk);
void hamleSayisi();

int main()
{
    diskTasima(DISK_SAYISI,'A','C','B');
    hamleSayisi();

   return 0;
}
void diskTasima(int diskSayisi,char baslangicCubugu,char gidilecekCubuk,char araCubuk){
    if(diskSayisi==0) {//durma kosulu hic disk kalmamissa fonksiyondan cikar
        return ;
    }
    diskTasima(diskSayisi-1,baslangicCubugu,araCubuk,gidilecekCubuk);//son disk haric diger diskleri (n-1) A'dan B' ye tasimak icin burada B ve C nin rolleri degisir.
    toplam++;
    if(HAMLE_YAZ==1){
        printf("%4d hamle  = %3d disk,  %c  ->  %c\n",toplam,diskSayisi,baslangicCubugu,gidilecekCubuk);//en buyuk diskin A'dan C'ye tasinmasi
    }
    diskTasima(diskSayisi-1,araCubuk,gidilecekCubuk,baslangicCubugu);// son disk haric (n-1) B'den C'ye tasimak icin burada C ve A nin rolleri degisir.
}
void hamleSayisi(){//toplam hamle sayisini veren fonksiyon
  printf("toplam hamle sayisi=%d\n",toplam);
}
