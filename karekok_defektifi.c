#include <stdio.h>
#include <stdlib.h>
  int sayac=0;
 int kokYavas( int x){
    sayac=0;
    int y=0;
    while((long long)(y+1)*(y+1)<=x){//buyuk sayilarda islemin int sınırını asmamasi icin sonucu long long int olmaya zorlar.
        sayac++;
        y++;
    }
  return y;
}
 int kokHizli( int x){
   sayac=0;
  int orta;
  int baslangic=1;
  int bitis=x;
  int sonuc;
  if(x==0 ||x==1){
    return x;
  }
   while(baslangic<=bitis){
    sayac++;
    int orta=baslangic+(bitis-baslangic)/2;//[(baslangic+bitis)/2] yerine kullanilmasinin sebebi int sinirini gecmesidir.
    if(orta<=x/orta){
      sonuc=orta;
      baslangic=orta+1;
    }else{
     bitis=orta-1;
    }
   }

  return sonuc;
  }
int main()
{
    int z;
    printf("sayi girin=\n");
    scanf("%d",&z);
    if(z<0){
        printf("sayi negatif olamaz\n");
    }else{
      int t=kokYavas(z);
      printf("%d=%d(%d adim )\n",z,t,sayac);
      int n=kokHizli(z);
      printf("%d=%d(%d adim)\n",z,n,sayac);
    }

    return 0;
}
