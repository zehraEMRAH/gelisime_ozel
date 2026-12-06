#include <stdio.h>
#include <stdlib.h>
#include<time.h>

/* Bu oyunda once oyuncuya kordinat sisteminde bir arsanin haritasi veriliyor.
  bu arsaya rastgele 20 kordinata mayinlar dosenmistir
  kullanicidan 10 tane kordinat isteniyor kordinatlar tek tek giriliyor bir sonraki kordinata gecmeden mayina
  basmissa (mayina bastiniz), mayina basmamissa (guvenli secim) mesajlari veriliyor.
  10 kordinat alindiktan sonra mayinlarin arsadaki kordinatlari harita uzerinde veriliyor
  ve son olarak kullaniciya hediye veriliyor
  3+ = mayina basilmissa hediye verilmiyor
  1-2 mayina basilmissa = 1 millyon degerinde cek veriliyor
  0 mayina basilmissa = 1 milyon dolar(50 milyon 857 bin 800 TL) degerinde cek veriliyor.
*/
int mayin();
void tarlaHaritasi();
int mayinMi(int a,int b);
void kazanilanOdul();
int mayinSayisi=0;
int X_al(int z);
int Y_al(int n);
int x1,x2,x3,x4,x5,y1,y2,y3,y4,y5;
int x6,x7,x8,x9,x10,y6,y7,y8,y9,y10;
int x11,x12,x13,x14,x15,y11,y12,y13,y14,y15;
int x16,x17,x18,x19,x20,y16,y17,y18,y19,y20;

int main()
{
    srand(time(NULL));
    printf("------HAZIRSAN BASLAYALIM------\n");
    tarlaHaritasi();
    printf("\n***10 KORDINAT GIRIN***\n");
    int a1,a2,a3,a4,a5,a6,a7,a8,a9,a10;
    int b1,b2,b3,b4,b5,b6,b7,b8,b9,b10;
    int k1,k2,k3,k4,k5,k6,k7,k8,k9,k10;
     // MAYIN KORDINATLARI
     x1=mayin();y1=mayin(); x11=mayin();y11=mayin();
     x2=mayin();y2=mayin(); x12=mayin();y12=mayin();
     x3=mayin();y3=mayin();x13=mayin();y13=mayin();
     x4=mayin();y4=mayin();x14=mayin();y14=mayin();
     x5=mayin();y5=mayin();x15=mayin();y15=mayin();
     x6=mayin();y6=mayin();x16=mayin();y16=mayin();
     x7=mayin();y7=mayin();x17=mayin();y17=mayin();
     x8=mayin();y8=mayin();x18=mayin();y18=mayin();
     x9=mayin();y9=mayin();x19=mayin();y19=mayin();
     x10=mayin();y10=mayin(); x20=mayin();y20=mayin();
     // KULLANICININ GIRDIGI KORDINATLAR
     b1=X_al(b1);  a1=Y_al(a1);   k1=mayinMi(a1,b1);
     if(k1==1){
        printf("mayina bastiniz\n\n");
     }else{
       printf("guvenli secim\n\n");
     }
     b2=X_al(b2);  a2=Y_al(a2);   k2=mayinMi(a2,b2);
     if(k2==1){
        printf("mayina bastiniz\n\n");
     }else{
       printf("guvenli secim\n\n");
     }
     b3=X_al(b3);  a3=Y_al(a3);   k3=mayinMi(a3,b3);
     if(k3==1){
        printf("mayina bastiniz\n\n");
     }else{
       printf("guvenli secim\n\n");
     }
     b4=X_al(b4);  a4=Y_al(a4);   k4=mayinMi(a4,b4);
     if(k4==1){
        printf("mayina bastiniz\n\n");
     }else{
       printf("guvenli secim\n\n");
     }
     b5=X_al(b5);  a5=Y_al(a5);   k5=mayinMi(a5,b5);
     if(k5==1){
        printf("mayina bastiniz\n\n");
     }else{
       printf("guvenli secim\n\n");
     }
     b6=X_al(b6);  a6=Y_al(a6);   k6=mayinMi(a6,b6);
     if(k6==1){
        printf("mayina bastiniz\n\n");
     }else{
       printf("guvenli secim\n\n");
     }
     b7=X_al(b7);  a7=Y_al(a7);   k7=mayinMi(a7,b7);
     if(k7==1){
        printf("mayina bastiniz\n\n");
     }else{
       printf("guvenli secim\n\n");
     }
     b8=X_al(b8);  a8=Y_al(a8);   k8=mayinMi(a8,b8);
     if(k8==1){
        printf("mayina bastiniz\n\n");
     }else{
       printf("guvenli secim\n\n");
     }
     b9=X_al(b9);  a9=Y_al(a9);   k9=mayinMi(a9,b9);
     if(k9==1){
        printf("mayina bastiniz\n\n");
     }else{
       printf("guvenli secim\n\n");
     }
     b10=X_al(b10);a10=Y_al(a10); k10=mayinMi(a10,b10);
     if(k10==1){
        printf("mayina bastiniz\n\n");
     }else{
       printf("guvenli secim\n\n");
     }

     if(mayin==0){
        printf("tebrikler mayina basmadiniz\n");
     }else{
       printf("%d mayina bastiniz\n",mayinSayisi);
     }
     tarlaHaritasi();
     kazanilanOdul();
    return 0;
}
int mayin(){
 return rand()%9+1;
}
void tarlaHaritasi(){

  for(int i=0;i<10;i++){
    for(int j=0;j<10;j++){
        if(j==0  ){
            printf(" %d ",j+i);
        }else if(i==0){
          printf(" %d ",j);
        }else if(j==x1 && i==y1|| j==x2 &&i==y2 || j==x3&&i==y3 ||j==x4 &&i==y4 ||j==x5 &&i==y5 ){
          printf(" # ");
        }else if(j==x6 && i==y6|| j==x7 &&i==y7 || j==x8&&i==y8 ||j==x9 &&i==y9 ||j==x10 &&i==y10 ){
          printf(" # ");
           }else if(j==x11 && i==y11|| j==x12 &&i==y12 || j==x13&&i==y13 ||j==x14 &&i==y14 ||j==x15 &&i==y15 ){
          printf(" # ");
        }else if(j==x16 && i==y16|| j==x17 &&i==y17 || j==x18&&i==y18 ||j==x19 &&i==y19 ||j==x20 &&i==y20 ){
          printf(" # ");
        }else{
         printf(" []");
        }
    }
    printf("\n");
  }
}
int mayinMi(int b,int a){
  if(x1==a && y1==b ||x2==a && y2==b ||x3==a && y3==b ||x4==a && y4==b || x5==a && y5==b){
    mayinSayisi++;
    return 1;
  }else if(x6==a && y6==b ||x7==a && y7==b ||x8==a && y8==b ||x9==a && y9==b || x10==a && y10==b){
    mayinSayisi++;
    return 1;
  }else if(x11==a && y11==b ||x12==a && y12==b ||x13==a && y13==b ||x14==a && y14==b || x15==a && y15==b){
    mayinSayisi++;
    return 1;
  }else if(x16==a && y16==b ||x17==a && y17==b ||x18==a && y18==b ||x19==a && y19==b || x20==a && y20==b){
    mayinSayisi++;
    return 1;
  }else {
  return 0;
  }
}
int X_al(int z){
  printf("apsis girin=\t");
  scanf("%d",&z);
  return z;
}
int Y_al(int n){
  printf("ordinat girin=\t");
  scanf("%d",&n);
  return n;
}
void kazanilanOdul(){
  if(mayinSayisi==0){
    printf("TEBRIKLER =1 milyon dolar(50 milyon 857 bin 800 TL) degerinde cek kazandiniz\n");
  }else if(mayinSayisi==2 || mayinSayisi==1){
    printf(" TEBRIKLER =1 milyon TL degerinde cek kazandiniz\n");
  }else printf("uzgunuz odul kazanmadiniz\n");

}

