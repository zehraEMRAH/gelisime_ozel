#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define EL_SAYISI 20
int yener(int h);
int sonuc(int sen, int ben);
void ogren(int onceki,int simdi);
int tahminEt(int onceki);
const char* hamleYaz(int hamle);
const char* sonucYaz(int sonuc);
const char* tahminYaz(int tahmin);
int hamle=0;
int TT=0;int TK=0;int TM=0;
int KT=0;int KK=0;int KM=0;
int MT=0;int MK=0;int MM=0;
enum hamleler{
    tas=0,kagit=1,makas=2
    };
int main()
{
   srand(time(NULL));
   char x;
   int y;
   int sen=0;
   int ben=0;
   int berabere=0;
   int bilgisayarinHamlesi;
   int onceki=3;
   int simdi=3;
   int z;
   for(int i=1; i<=EL_SAYISI;i++){
    printf("%d el(T/K/M)=\t",i);
    scanf(" %c",&x);
    switch(x){
        case 'T': case 't':
          hamle=tas;
        break;
        case 'k': case 'K':
         hamle=kagit;
        break;
        case 'm': case 'M':
         hamle =makas;
        break;
        default:
        printf("hatali secim (T,K,M) giriniz.\n");
        i--;
        continue;
    }
    simdi=hamle;
    ogren(onceki,simdi);
    y=tahminEt(onceki);
    if(y==-1){
        y=rand()%3;
    }
    z=sonuc(hamle,yener(tahminEt(onceki)));
    if(z==0) berabere++;
    else if(z==1) ben++;
    else sen++;
    printf("sen=%s ,ben=%s ->%s (tahmin=%s)\n",hamleYaz(hamle),hamleYaz(yener(tahminEt(onceki))),sonucYaz(sonuc(hamle,yener(tahminEt(onceki)))),tahminYaz(tahminEt(onceki)));
    onceki=simdi;
 }
 printf("Sen=%d  Ben=%d  Berabere=%d\n",sen,ben,berabere);
 printf("Kazanma oranim=%%%.2f",(float)((ben*100)/EL_SAYISI));

    return 0;
}

int yener(int h){
    return (h+1)%3;
}
int sonuc(int sen,int ben){
    if(sen==ben) return 0;
    else if(ben==yener(sen)) return 1;
    else return 2;
}
void ogren(int onceki,int simdi){
  int n;
  n=onceki*3+simdi;
  switch(n){
    case 0:TT++;break;
    case 1:TK++;break;
    case 2:TM++;break;
    case 3:KT++;break;
    case 4:KK++;break;
    case 5:KM++;break;
    case 6:MT++;break;
    case 7:MK++;break;
    case 8:MM++;break;
    default:
   }
}
int tahminEt(int onceki){
    if(onceki==0){
        if(TT>TK && TT>TM) return 0;
        else if(TK>TT && TK>TM) return 1;
        else if(TM>TT && TM>TK) return 2;
        else return -1;
    }else if(onceki==1){
       if(KT>KK && KT>KM) return 0;
       else if(KK>KT && KK>KM) return 1;
       else if(KM>KT && KM>KK) return 2;
       else return -1;
    }else if(onceki==2){
       if(MT>MK && MT>MM) return 0;
       else if(MK>MT && MK>MM) return 1;
       else if(MM>MT && MM>MK) return 2;
       else return -1;
    }else return -1;
}
const char * hamleYaz(int hamle){
  switch(hamle){
    case 0: return "Tas";
    case 1: return "kagit";
    default: return "makas";
  }
}
const char * sonucYaz(int sonuc){
  switch(sonuc){
    case 0: return"berabere";
    case 1: return "ben kazandim";
    default: return "sen kazandin";
  }
}
const char * tahminYaz(int tahmin){
    switch(tahmin){
     case 0: return "tas";
     case 1: return "kagit";
     case 2: return "makas";
     default: return "yok";
    }
  }
