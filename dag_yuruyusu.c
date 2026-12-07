#include <stdio.h>
#include <stdlib.h>
int enVerimliBolum(int x);
int enUzunYokus(int girilenDeger);
int eksiEnVerimliBolum(int x);int f=0;
int girilenKm=0;int enBuyuk=0;int eksiVerimli=0;int geciciEksi=0;
int n=0;int m=0;int l=0;int k=0;int h=0;
int geciciBaslangic=0;int toplam=0;int geciciToplam=0;
int main()
{
    int x,z;
    int inis=0;
    int tirmanis=0;
    int yokus=0;
    int verimli=0;
    printf("degisimleri girin (bitirmek icin 0 girin)=\n");
    while(scanf("%d",&x)==1 && x!=0){
        girilenKm++;
       yokus=enUzunYokus(x);
       verimli=enVerimliBolum(x);
       eksiVerimli=eksiEnVerimliBolum(x);
       if(x<0){
        inis-=x;
       }else {
        tirmanis+=x;
       }
    }
    if (girilenKm>0){
      printf("toplam km=%7d\n",girilenKm);
      printf("Toplam inis=%6d\n",inis);
      printf("Toplam tirmanis=%d\n",tirmanis);
      if(yokus>0){//en uzun yokus
          printf("En uzun yokus=%d km (%d km'den)\n",enBuyuk,yokus);
      }else{
         printf("yokus yok\n");
      }
      if(tirmanis>0){
       printf("en verimli bolum= km%d-km%d,+%d\n",geciciToplam,l,verimli);
      }else{
       printf("en verimli bolum= km%d-km%d,%d\n",geciciEksi,geciciEksi,eksiVerimli);
      }
  }else {
     printf("kayit yok\n");
   }
    return 0;
}
int enUzunYokus(int girilenDeger){
   if(girilenDeger>0){
    n++;
      if(n==1){
       geciciBaslangic=girilenKm;
      }
      if(n>enBuyuk){
       enBuyuk=n;
       k=geciciBaslangic;
     }
   }else{
    n=0;
   }
return k;
}
int enVerimliBolum(int x){
    toplam+=x;
    if(toplam>h){
        m++;
        if(m>0){
        l=girilenKm;
        }
        h=toplam;
        if(m==1){
            geciciToplam=girilenKm;
        }
    }
    if(toplam<0){
     toplam=0;
     m=0;
    }
  return h;
}
int eksiEnVerimliBolum(int x){
  if (f==0 || x>f){
    f=x;
    geciciEksi=girilenKm;
  }
 return f;
}
