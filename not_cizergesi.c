#include <stdio.h>

int notOku(int tur,int sira);
float ortalamaHesepla(int vize,int fnal);
int harfKodu(float ort, int fnal);
void harfYazdir(int kod);

int main()
{
    int x,z,n,k,fnalNotu,vizeNotu,yuksekInd;
    int vize[30];
    int fnal[30];
    float ort[30];
    int dagilim[6]={0};//0=AA,1=BA,2=BB,3=CB,4=CC,5=FF
    int ustu=0;
    float sinifOrt,toplamOrt,ortalama,enYuksek,t;
    while(1){
      printf("ogrenci sayisini girin(1-30)=\n");
      scanf("%d",&x);
      if(x<=0 || x>30){
        printf("Gecersiz ogrenci sayisi(1-30 arasinda olmali)\n");
      }else break;
    }
    for(int i=0;i<x;i++){
      vize[i]=notOku(1,i+1);
      fnal[i]=notOku(2,i+1);
      vizeNotu=vize[i];
      fnalNotu=fnal[i];
      ortalama=ortalamaHesepla(vizeNotu,fnalNotu);
      ort[i]=ortalama;
      z=harfKodu(ortalama, fnalNotu);
      dagilim[z]++;
      }

      printf("%s%10s%10s%10s%10s\n","No","Vize","Final","Ort","Harf");
      for(int i=0;i<x;i++){
        printf("\n%d%10d%10d%6s%.2f%7s",i+1,vize[i],fnal[i],"",(float)ort[i],"");
        t=ort[i];
        n=fnal[i];
        k=harfKodu(t,n);
        harfYazdir(k);
      }
      enYuksek=ort[0];
      toplamOrt=ort[0];
      yuksekInd=1;
      for(int i=1;i<x;i++){
        toplamOrt+=ort[i];
        if(enYuksek<ort[i]){
            enYuksek=ort[i];
            yuksekInd=i;
        }
      }

      sinifOrt=toplamOrt/x;
      for(int i=0;i<x;i++){
        if(ort[i]>sinifOrt){
            ustu++;
        }
      }
      printf("Sinif ortalamasi=%.2f\n",sinifOrt);
      printf("Ortalamanin ustundekiler=%d\n",ustu);
      printf("En yuksek ortalama=%d. ogrenci(%.2f)\n",yuksekInd+1,enYuksek);
      printf("Harf dagilimi\n");
      printf("AA:%d\n",dagilim[0]);
      printf("BA:%d\n",dagilim[1]);
      printf("BB:%d\n",dagilim[2]);
      printf("CB:%d\n",dagilim[3]);
      printf("CC:%d\n",dagilim[4]);
      printf("FF:%d\n",dagilim[5]);
    return 0;
}
int notOku(int tur,int sira){
    int vize,fnal;
   while(1){
    if(tur==1){
      printf("%d. ogrencinin vize notu:",sira);
      scanf("%d",&vize);
      if(vize<0 || vize>100){
        printf("gecersiz not(0-100 arasinda olmali)\n");
      }else return vize;
    }else{
    printf("%d. ogrencinin final notu:",sira);
      scanf("%d",&fnal);
      if(fnal<0 || fnal>100){
        printf("gecersiz not(0-100 arasinda olmali)\n");
      }else return fnal;
    }
  }
}
float ortalamaHesepla(int vize,int fnal){
 return (vize*0.4)+(fnal*0.6);
}
int harfKodu(float ort, int fnal){
 if(fnal<45){
    return 5;
 }else{
  if(ort>=91)return 0;
  else if(ort<91 && ort>=81)return 1;
  else if(ort<81 && ort>=71)return 2;
  else if(ort<71 && ort>=61)return 3;
  else if(ort<61 && ort>=51)return 4;
  else return 5;
 }
}
void harfYazdir(int kod){
 switch(kod){
   case 0: printf("AA\n");break;
   case 1: printf("BA\n");break;
   case 2: printf("BB\n");break;
   case 3: printf("CB\n");break;
   case 4: printf("CC\n");break;
   default:printf("FF\n");break;
 }
}
