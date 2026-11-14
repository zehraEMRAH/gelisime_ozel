#include <stdio.h>
#include <stdlib.h>
int kare(int x);
int kup(int y);
int faktoriyel(int z);
int max(int s,int a);
int min(int s,int a);

int main()
{
    int n;
    int x;
    int y;
    printf(" kare=1\n kup=2\n faktoriyel=3\n max=4\n min=5\n");
    printf("yapmak istediginiz islemi secin=\n");
    scanf("%d",&n);

    switch(n){
   case 1:
       printf("karesini almak istediginiz sayiyi girin=\t");
       scanf("%d",&x);
       printf("%d",kare(x));
       break;
    case 3:
       printf("faktoriyelini hesaplamak istediginiz sayiyi girin=\t");
       scanf("%d",&x);
       printf("%d",faktoriyel(x));
       break;
    case 2:
        printf("kubunu almak istediginiz sayiyi girin=\t");
        scanf("%d",&x);
        printf("%d",kup(x));
        break;
    case 4:
        printf("iki sayi girin=\t");
        scanf("%d %d",&x,&y);
        printf("max=%d",max(x,y));
        break;
    case 5:
        printf("iki sayi girin=\t");
        scanf("%d %d",&x,&y);
        printf("min=%d",min(x,y));
        break;
    default:
        printf("gecersiz secim!");

    }


}
int kare(int x){
  return x*x;
}
int faktoriyel(int z){
    int carpim=1;
  for(int i=1;i<=z;i++){
    carpim*=i;
    } return carpim;
}
int kup(int y){
 return y*y*y;
}
int max(int s,int a){
 if(s>a){
    return s;
 }else
 return a;
}
int min(int s,int a){
 if(s<a){
    return s;
 }else
 return a;
}
