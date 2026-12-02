#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int zarAt();
int tahtaKontrol(int konum);
int oyunOyna(int yazdir);
int sayacA=0;
int sayacB=0;
char k;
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
   printf("%c kazandi! (%d atis)\n)",o,oyunBasiAtis);
   int enUzunOyun=0;
   int tumZar=0;
   for(int j=1;j<=100;j++){
    h=oyunOyna(0);
    tumZar+=oyunBasiAtis;

    if(h==1){
      sayacA++;
    }else {
      sayacB++;
    }
    if(oyunBasiAtis>enUzunOyun){
        enUzunOyun=oyunBasiAtis;
    }
   }
   printf("******100 oyun******\n");
   printf("A kazandi  :%.1f\n",(double)sayacA);
   printf("B kazandi  :%.1f\n",(double)sayacB);
   printf("ortalama   :%.1f\n",(double)tumZar/100.0);
   printf("en uzun    :%d\n",enUzunOyun);
    return 0;
}
int zarAt(){
  return rand()%6+1;
}
int tahtaKontrol(int konum){
 switch(konum){
   case 27: konum=1; break;
   case 21: konum=9;  break;
   case 17: konum=4;  break;
   case 19: konum=7;  break;
   case 11: konum=26;  break;
   case 3: konum=22;  break;
   case 5: konum=8;  break;
   case 20: konum=29;  break;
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
  while(oyuncu1<30 && oyuncu2<30){
   for(int i=1;i<=2;i++){
     int alti=0;
     if(i==1){
        oyuncu=oyuncu1;
        k='A';
     }else{
       oyuncu=oyuncu2;
       k='B';
     }
     x=zarAt();
     oyunBasiAtis++;

     if(oyuncu+x>=30){
         if(oyuncu+x==30){
                oyuncu=30;
            if (yazdir==1){
                printf("%c : zar %d -> 30\n",k,x);
            }
            return i;
        }else {
        if (yazdir==1)printf("%c : zar %d -> %d olur, %d ' de kalir",k,x,oyuncu+x,oyuncu);
        if(x==6 && yazdir==1)printf(" tekrar atar\n");
        else if(yazdir==1)printf("\n");
        }
     }else{
        oyuncu+=x;
        int yeni=tahtaKontrol(oyuncu);
        if(yazdir==1){
           if(yeni>oyuncu) printf("%c :zar %d ->%d ,merdiven ->%d",k,x,oyuncu,yeni);
           else if(yeni<oyuncu)printf("%c: zar %d -> %d, yilan ->%d",k,x,oyuncu,yeni);
           else printf("%c : zar %d ->%d",k,x,oyuncu);
           if(x==6)printf("tekrar atar\n");
           else printf("\n");
        }
        oyuncu=yeni;
     }
     if(x==6){
        y=zarAt();
        oyunBasiAtis++;
        if(oyuncu+y>=30){
         if(oyuncu+y==30){
                oyuncu=30;
            if (yazdir==1){
                printf("%c : zar %d -> 30\n",k,y);
            }
            return i;
        }else {
        if (yazdir==1)printf("%c : zar %d -> %d olur, %d ' de kalir",k,y,oyuncu+y,oyuncu);
        if(x==6 && yazdir==1)printf(" tekrar atar\n");
        else if(yazdir==1)printf("\n");
        }
     }else{
        oyuncu+=y;
        int yeni=tahtaKontrol(oyuncu);
        if(yazdir==1){
           if(yeni>oyuncu) printf("%c :zar %d ->%d ,merdiven ->%d",k,y,oyuncu,yeni);
           else if(yeni<oyuncu)printf("%c: zar %d -> %d, yilan ->%d",k,y,oyuncu,yeni);
           else printf("%c : zar %d ->%d",k,y,oyuncu);
           if(x==6)printf("tekrar atar\n");
           else printf("\n");

         }
       oyuncu=yeni;
     }
     if(y==6){
        z=zarAt();
        oyunBasiAtis++;
        if(z==6){
            oyuncu=0;
            if(yazdir==1)printf("%c : zar 6 -> 6 (uc kere 6) 0'a doner\n",k);
        }else if(oyuncu+z>=30){
            if(oyuncu+z==30){
            oyuncu=30;
            if(yazdir==1)printf("%c : zar %d -> 30\n",k,z);
            return i;
        }else{
         if(yazdir==1)printf("%c : zar %d ->%d olur ,%d'de kalir\n",k,z,oyuncu+z,oyuncu);
        }
      }else{
      oyuncu+=z;
      int yeni=tahtaKontrol(oyuncu);
      if(yazdir==1){
        if(yeni>oyuncu)printf("%c : zar %d ->%d, merdiven ->%d\n",k,z,oyuncu,yeni);
        else if(yeni<oyuncu)printf("%c : zar %d ->%d, yilan -> %d\n",k,z,oyuncu,yeni);
        else printf("%c : zar %d ->%d \n",k,z,oyuncu);
      }
      oyuncu=yeni;
      }
     }
    }
    if(i==1){
       oyuncu1=oyuncu;
    }else{
       oyuncu2=oyuncu;
     }
   }
  }
  return(oyuncu==30)?1:2;

}
