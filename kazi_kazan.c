#include <stdio.h>

void kartYazdir(int oduller[],int durumlar[],int hepsi);
int hucreSec(int durumlar[]);
int ikramiyeHesapla(int a,int b, int c);
void sonucYazdir(int ikramiye);

int main()
{
    int c,a;
    int oduller[9]={100,10,50,10,100,50,50,0,100};
    int durumlar[9]={0};
    int acilan[3]={0};
    int hepsi=0;
    int hak=3;
    kartYazdir(oduller,durumlar,hepsi);
    for(int i=0;i<3;i++){
     printf("kalan hak=%d\n",hak);
     acilan[i]=hucreSec(durumlar);
     printf("%d. hucreden %d cikti\n",acilan[i]+1,oduller[acilan[i]]);
     hepsi=0;
     kartYazdir(oduller,durumlar,hepsi);
     hak--;
    }
    hepsi=1;
    printf("kartin tamami\n");
    kartYazdir(oduller,durumlar,hepsi);
    printf("kazilanlar=%d,%d,%d\n",oduller[acilan[0]],oduller[acilan[1]],oduller[acilan[2]]);
    a=ikramiyeHesapla(oduller[acilan[0]],oduller[acilan[1]],oduller[acilan[2]]);
    sonucYazdir(a);
    return 0;
}
void kartYazdir(int oduller[],int durumlar[],int hepsi){
  for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        int indeks=3*i+j;
        if(hepsi==1){
            if(i==j)printf("%3d ",oduller[0]);
            else if(i==0 && j==1 || i==1 && j==0)printf("%3d ",oduller[1]);
            else if(j==2 && i!=2 || j==0 && i==2)printf("%3d ",oduller[2]);
            else printf("%3d ",oduller[7]);
        }else if(hepsi==0){
            if(durumlar[indeks]==1){
                printf("%3d ",oduller[indeks]);
            }else printf("  * ");
        }
    }
   printf("\n");
  }

}
int hucreSec(int durumlar[]){
    int x;
    while(1){
   printf("1-9 arasinda hucre seciniz=\t");
   scanf("%d",&x);
   if(x<1 || x>9 ){
      printf("hatali secim\n");
      continue;
   }else if(durumlar[x-1]==1){
      printf("HATA:Bu hucre zaten kaindi\n");
      continue;
   }else{
     durumlar[x-1]=1;
     return x-1;
   }
  }
}
int ikramiyeHesapla(int a,int b,int c){
   return (a==b && a==c)?a*10:(a==b || a==c)?a:(b==c)?b:0;
}
void sonucYazdir(int ikramiye){
  switch(ikramiye){
   case 1000: printf("Buyuk ikramiye: %d kazandiniz\n",ikramiye);break;
   case 100: case 500: printf("tebrik: %d kazandiniz\n",ikramiye);break;
   case 50: case 10: printf("amorti: %d kazandiniz\n",ikramiye);break;
   default: printf("kazanamadiniz\n");
  }
}
