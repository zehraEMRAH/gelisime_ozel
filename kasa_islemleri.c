#include <stdio.h>
void urunAdiYazdir(int kod);
void urunListesi(int fiyatlar[]);
int satirTutari(int kod,int adet,int fiyatlar[]);
float indirimUygula(int araToplam, char kart);
int main()
{
    int x,y,t;
    char z;
    int b,toplam=0;
    int fiyatlar[5]={15,42,120,65,10};
    int sepet[5]={0};
    urunListesi(fiyatlar);
    do{
        printf("kod girin (bitirmek icin 0)=\n");
        scanf("%d",&x);
        if(x==0)break;
        else if(x<1 || x>5)printf("HATA: gecersiz urun kodu\n");
        else {
           printf("adet girin=\n");
           scanf("%d",&y);
           if(y<0 || y>50){
            printf("HATA:(1-50) arasi olmali\n");
           }else{
           sepet[x-1]+=y;
           }
        }
    }while(x!=0);
    do{
    printf("ogrenci karti var mi?(E,H)=");
    scanf(" %c",&z);
    }while(z!='e' &&z!='E'&& z!='h'&& z!='H');
    printf("------FIS------\n");
    for(int i=0;i<5;i++){
        b=sepet[i];
        t=satirTutari(i+1,b,fiyatlar);
        toplam+=t;
        if(sepet[i]!=0){
            urunAdiYazdir(i+1);
            printf(" %4dx %4d TL\n",sepet[i],t);
        }
    }


    printf("Ara toplam=%d TL\n",toplam);
    printf("Odenecek=%.2f TL\n",indirimUygula(toplam,z));

    return 0;
}
void urunAdiYazdir(int kod){
 switch(kod){
  case 1: printf("ekmek  ");break;
  case 2:printf("sut    ");break;
  case 3: printf("peynir ");break;
  case 4: printf("yumurta");break;
  default:printf("su     ");
 }
}
void urunListesi(int fiyatlar[]){
  printf("kod=1-> ekmek -> %d TL\n",fiyatlar[0]);
  printf("kod=2-> sut -> %d TL\n",fiyatlar[1]);
  printf("kod=3-> peynir -> %d TL\n",fiyatlar[2]);
  printf("kod=4-> yumurta -> %d TL\n",fiyatlar[3]);
  printf("kod=5-> su -> %d TL\n\n",fiyatlar[4]);
  printf("sut kampanyasi=3 al 2 ode\n");
  printf("ogrenci kartina %%5 indirim uygulanir\n");
  printf("500 TL ve uzeri alisveriste %%10 indirim ogrenci kartiyla ek %%5 indirim uygulanir\n");

}
int satirTutari(int kod,int adet,int fiyatlar[]){
    int b=adet/3;
  return (kod==2)?(adet-b)*fiyatlar[kod-1]:adet*fiyatlar[kod-1];
}
float indirimUygula(int araToplam,char kart){
  if(kart=='e'|| kart=='E'&& araToplam>=500){
    araToplam=araToplam*0.9;
    return araToplam*0.95;
  }else if(kart=='e' || kart=='E'){
    return araToplam*0.95;
  }else if(kart=='h' || kart=='H' && araToplam>=500){
    return araToplam*0.9;
  }else return araToplam;
}
