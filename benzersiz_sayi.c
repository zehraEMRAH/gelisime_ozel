#include <stdio.h>

int indeksBul(int dizi[],int adet,int deger);
int ekle(int dizi[],int adet,int deger);
int sil(int dizi[],int adet,int deger);
void listele(int dizi[],int adet,int ters);
void istatistik(int dizi[],int adet);
int sayiAl(int x);

int main()
{
    int dizi[10];
    int adet=0;
    int x,y,t;
    do{
      printf("\n1-Ekle 2-Sil 3-Listele 4-Ara 5-Istatistik 6-Ters listele 0-Cikis\n");
      printf("Secim=\t");
      x=sayiAl(x);
      switch(x){
        case 1:
            printf("Eklenecek sayi=\t");
            y=sayiAl(y);
            t=ekle(dizi,adet,y);
            if(indeksBul(dizi,adet,y)!=-1){
              printf("%d zaten ekli\n",y);
            }else if(t==adet){
              printf("Kapasite dolu\n");
            }else {
              printf("%d eklendi\n",y);
              adet++;
            }
            break;
        case 2:
            printf("Silinecek sayi=\t");
            y=sayiAl(y);
            t=sil(dizi,adet,y);
            if(t==adet){
                printf("%d listede yok\n",y);
            }else{
               printf("%d listeden silindi\n",y);
               adet--;
            }
            break;
        case 3:
            if(adet==0){
                printf("liste bos\n");
           }else listele(dizi,adet,0);
          break;
        case 4:
            printf("Aranan sayi=\t");
            y=sayiAl(y);
             t=indeksBul(dizi,adet,y);
             if(t==-1){
                printf("%d listede yok\n",y);
             }else{
               printf("%d, listenin %d. elemani\n",y,t+1);
             }
            break;
        case 5:
            if(adet==0){
                printf("liste bos\n");
            }else istatistik(dizi,adet);
            break;
        case 6:
            if(adet==0){
                printf("liste bos\n");
             }else listele(dizi,adet,1);
            break;
        case 0:
            printf("Cikis yapiliyor...\n");
            return 0;
            break;
        default:
            printf("HATA:Gecersiz secim!\n");
        }
   }while(x!=0);
   return 0;
}
int sayiAl(int x){
  scanf("%d",&x);
  return x;
}
int indeksBul(int dizi[],int adet,int deger){
 for(int i=0;i<adet;i++){
    if(dizi[i]==deger)return i;
 }
 return -1;
}
int ekle(int dizi[],int adet,int deger){
   int z;
   z=indeksBul(dizi,adet,deger);
   if(z!=-1|| adet==10){
    return adet;
   }else{
   dizi[adet]=deger;
   return adet+1;
   }
}
int sil(int dizi[],int adet,int deger){
   int z;
   z=indeksBul(dizi,adet,deger);
   if(z!=-1){
        for(z;z<adet;z++){
        dizi[z]=dizi[z+1];
     }
     return adet-1;
   }else{
     return adet;
   }
}
void listele(int dizi[],int adet,int ters){
  if(ters==0){
    for(int i=0;i<adet;i++){
        printf("%d\t",dizi[i]);
    }
  }else{
    for(int i=adet-1;i>=0;i--){
        printf("%d\t",dizi[i]);
    }
  }
}
void istatistik(int dizi[],int adet){
   int enBuyuk=dizi[0];
   int enKucuk=dizi[0];
   int toplam=0;
   for(int i=0;i<adet;i++){
     toplam+=dizi[i];
      if(enBuyuk<=dizi[i]){
        enBuyuk=dizi[i];
      }
      if(enKucuk>=dizi[i]){
        enKucuk=dizi[i];
      }
   }
  printf("\nEleman sayisi=%d\t",adet);
  printf("En buyuk=%d\t",enBuyuk);
  printf("En kucuk=%d\t",enKucuk);
  printf("ortalama=%.2f\t",(float)toplam/adet);
}


