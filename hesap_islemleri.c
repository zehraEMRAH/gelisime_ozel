#include <stdio.h>

int hesapBul(int idler[],int id);
int cekimKontrol(int bakiye,int miktar,int cekilen);
int gecmiseEkle(int gecmis[],int adet,int tutar);
void gecmisYazdir(int gecmis[],int adet);

int main()
{
    int idler[3]={1001,1002,1003};
    int sifreler[3]={1234,4321,1111};
    int bakiyeler[3]={5000,1200,300};
    int gecmis[5];
    int kayit=0;
    int hak=3;
    int limit=3000;
    int id,sifre,x,y,z,t,bakiye;
    while(1){
      printf("Hesap no=\t");
      scanf("%d",&id);
      printf("Sifre=\t");
      scanf("%d",&sifre);
      x=hesapBul(idler,id);
      if(x==-1 || sifreler[x]!=sifre ){
         hak--;
         if(hak==0){
           printf("Kartiniz bloke edildi.\n");
           return 0;
        }else{
           printf("Hesap no ya da sifre yanlis. kalan hak: %d\n",hak);
        }
      }else{
       printf("Hos geldiniz, %d\n",idler[x]);
       break;
      }
    }
    while(1){
    printf("1-Bakiye  2-Para cek  3-Para yatir  4-Son islemler  5-cikis\n");
    printf("Secim=\t");
    scanf("%d",&y);
    switch(y){
      case 1:
          printf("Bakiye=%d\n",bakiyeler[x]);
        break;
      case 2:
          printf("cekilecek tutar=\t");
          scanf("%d",&z);
          bakiye=bakiyeler[x];
          t=cekimKontrol(bakiye,z,limit);
          switch(t){
            case 0:
                printf("islem basarili\n");
                bakiyeler[x]-=z;
                limit-=z;
                kayit=gecmiseEkle(gecmis,kayit,-z);
              break;
            case 1:
                printf("Gecersiz tutar(pozitif ve 20'nin kati olmali)\n");
              break;
            case 2:
                printf("Yetersiz Bakiye\n");
              break;
            default:
                printf("limit asimi(kalan limit=%d)\n",limit);
            }
        break;
      case 3:
          printf("yatirilacak tutar=\t");
          scanf("%d",&z);
          if(z<=0){
            printf("HATA: Gecersiz Tutar\n");
          }else{
           printf("Islem Basarili\n");
           bakiyeler[x]+=z;
           kayit=gecmiseEkle(gecmis,kayit,z);
          }
        break;
      case 4:
          gecmisYazdir(gecmis,kayit);

        break;
      case 5:
          printf("Cikis yapiliyor...\n");
          return 0;
        break;
      default:
        printf("Hatali secim!\n");
    }
 }


    return 0;
}
int hesapBul(int idler[],int id){
  for(int i=0;i<3;i++){
    if(idler[i]==id)return i;
  }
  return -1;
}
int cekimKontrol(int bakiye,int miktar,int cekilen){
  if(miktar%20!=0 || miktar<0){
    return 1;
  }else if(miktar>bakiye){
    return 2;
  }else if(cekilen<miktar){
    return 3;
  }else return 0;
}
int gecmiseEkle(int gecmis[],int adet,int tutar){
  if(adet>=5){
     for(int i=0;i<4;i++){
        gecmis[i]=gecmis[i+1];
     }
     gecmis[4]=tutar;
     adet=5;
  }else{
     gecmis[adet]=tutar;
     adet++;
  }

  return adet;
}
void gecmisYazdir(int gecmis[],int adet){
  for(int i=0;i<adet;i++){
    if(gecmis[i]>0){
        printf("Yatirma: %d TL\n",gecmis[i]);
    }else{
        printf("Cekme  : %d TL\n",gecmis[i]*(-1));
    }
  }
}
