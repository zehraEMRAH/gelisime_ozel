#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int zarAt();
int tahtaKontrol(int konum);
int oyunOyna(int sonuc);
int sayacA=0;
int sayacB=0;
char k;
int zar=0;
int oyunBasiAtis=0;

int main()
{
    int r,h;
    char o;
   srand(time(NULL));
   r=oyunOyna(1);
   if(r==1){
    o='A';
   }else o='B';
   printf("Kazanan=%c. \n",o);
   int enUzunOyun=0;
   int tumZar=0;
   for(int j=1;j<=100;j++){
    tumZar+=zar;
    if(zar>enUzunOyun){
        enUzunOyun=zar;
    }
    h=oyunOyna(0);
    if(h==1){
        sayacA++;
    }else {
        sayacB++;
    }
   }
   printf("******100 oyun******\n");
   printf("A kazandi  :%.1f\n",(double)sayacA);
   printf("B kazandi  :%.1f\n",(double)sayacB);
   printf("ortalama   :%.1f\n",(double)tumZar/100);
   printf("en uzun    :%d\n",enUzunOyun);
    return 0;
}
int zarAt(){
  return rand()%6+1;
}
int tahtaKontrol(int konum){
 switch(konum){
   case 27: konum=1; printf("%c: yilan!->%d\n",k,konum); break;
   case 21: konum=9; printf("%c: yilan!->%d\n",k,konum); break;
   case 17: konum=4; printf("%c: yilan!->%d\n",k,konum); break;
   case 19: konum=7; printf("%c: yilan!->%d\n",k,konum); break;
   case 11: konum=26; printf("%c: merdiven->%d\n",k,konum); break;
   case 3: konum=22; printf("%c: merdiven->%d\n",k,konum); break;
   case 5: konum=8; printf("%c: merdiven->%d\n",k,konum); break;
   case 20: konum=29; printf("%c: merdiven->%d\n",k,konum); break;
   default: break;
 }
 return konum;
}
int oyunOyna(int yazdir){
    oyunBasiAtis=0;
    int oyuncu;
    int oyuncu1=0;
    int oyuncu2=0;
    int x,y,z;
    zar=0;
  while(oyuncu1<30 && oyuncu2<30){
        oyuncu=0;
   for(int i=1;i<=2;i++){
     oyuncu=0;
       x=y=z=0;
     if(i==1){
        oyuncu=oyuncu1;
        k='A';
     }else{
       oyuncu=oyuncu2;
       k='B';
     }
     x=zarAt();
     zar++;
     oyunBasiAtis++;
     oyuncu+=x;
     if(oyuncu>=30){
         if(oyuncu==30){
            return i;
        }else {
        oyuncu-=x;
        if (yazdir==1){printf("%c :%d durur\n",k,oyuncu);
        }
        }
     }else if(x==6){
        y=zarAt();
        zar++;
        oyunBasiAtis++;
        oyuncu+=y;
        if(oyuncu>=30){
           if(oyuncu==30){
              return i;
           }else {
             oyuncu-=y;
             if (yazdir==1){printf("%c :%d durur\n",k,oyuncu);
             }
          }
       }else if(y==6){
          z=zarAt();
          zar++;
          oyunBasiAtis++;
          oyuncu+=z;
          if(oyuncu>=30){
              if(oyuncu==30){
                return i;
              }else {
                oyuncu-=z;
               if(yazdir==1) {printf("%c :%d durur\n",k,oyuncu1);
               }
              }
          }else if(z==6){
              oyuncu=0;
               if(yazdir==1){printf("%c :hata 3 defa 6 atildi->%d\n",k,oyuncu);
               }
          }else{
              if(yazdir==1){oyuncu=tahtaKontrol(oyuncu);
              printf("%c :->%d\n",k,oyuncu);
              }
          }
       }else{
           if(yazdir==1){oyuncu=tahtaKontrol(oyuncu);
          printf("%c: ->%d\n",k,tahtaKontrol(y));
         }
       }
     }else{
         if(yazdir==1){oyuncu=tahtaKontrol(oyuncu);
         printf("%c: ->%d\n",k,oyuncu);
        }
     }
    if(i==1){
        oyuncu1=oyuncu;
    }else{
       oyuncu2=oyuncu;
    }
   }
  }
  return (oyuncu1==30)?1:2;
}

