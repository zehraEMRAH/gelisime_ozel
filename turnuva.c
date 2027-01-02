#include <stdio.h>
 char hamleOku(int oyuncu,int tur);
 int kazananBul(char o1,char o2);

int main()
{
   char secim1[5];
   char secim2[5];
   int sonuc[5];
   char a,o1,o2;
   int x;
   int sayac1=0,sayac2=0,t=0,k=0,m=0;
   for(int i=0;i<5;i++){
     secim1[i]=hamleOku(1,i+1);
     secim2[i]=hamleOku(2,i+1);
     o1=secim1[i];
     o2=secim2[i];
     sonuc[i]=kazananBul(o1,o2);
    if(sonuc[i]==1) sayac1++;
    else if(sonuc[i]==2)sayac2++;
    if(secim1[i]=='T')t++;
    else if(secim1[i]=='K')k++;
    else if(secim1[i]=='M')m++;
   }
   printf("%s%9s%10s%10s\n","Tur","O1","O2","Sonuc");
   for(int i=0;i<5;i++){
   printf("%d%10c%10c%6s%s\n",i+1,secim1[i],secim2[i],"",(sonuc[i]==1)?"1. oyuncu":(sonuc[i]==2)?"2. oyuncu":"Berabere");
   }
   printf("skor: %d - %d\n",sayac1,sayac2);
   if(sayac1!=sayac2)printf("Turnuvayi %d. oyuncu kazandi!\n",(sayac1<sayac2)?2:1);
   else printf("Turnuva berabere kalmistir!\n");
   if(t!=k && t!=m && m!=k){
   printf("1. oyuncunun en cok sectigi hamle :%c (%d kez)\n",(t>k && t>m)?'T',t:(k>t && k>m)?'K',k:'M',m);
   }else{
    printf("1. oyuncunun en cok sectigi hamle :%c (%d kez)\n",(k==m && k>t)?'K',k:'T',t);
   }
    return 0;
}
char hamleOku(int oyuncu,int tur){
  char a;
  while(1){
   printf("%d tur - %d. oyuncu(T/K/M)=\t",tur,oyuncu);
   scanf(" %c",&a);
  switch(a){
    case 't':case 'T': return 'T';
    case 'k':case 'K': return 'K';
    case 'm':case 'M': return 'M';
    default: printf("HATA: Gecersiz hamle!\n"); continue;
  }
 }
}
int kazananBul(char o1,char o2){
 switch(o1){
  case 'T':
      switch(o2){
       case 'T': return 0;
       case 'K': return 2;
       default: return 1;
      }
  case 'K':
      switch(o2){
       case 'T': return 1;
       case 'K': return 0;
       default: return 2;
      }
  default:
      switch(o2){
       case 'T': return 2;
       case 'K': return 1;
       default: return 0;
      }
  }
}
