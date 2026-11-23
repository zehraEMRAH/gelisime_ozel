#include <stdio.h>
#include <stdlib.h>

int main()
{
  int x;
  int y,t,z;
  int m=0;
  do{
    printf("sayi girin=\t");
    scanf("%d",&x);
  }while(x<2);
   for(int i=2;i<x;i++){
        for(int j=2;j<i;j++){
       t=i%j;
       if(t==0){
        break;
       }else{
           m=0;
         while(x%j==0){
         y= x/j;
         m++;
         x=y;
         }
         if(m>0){
         printf("%d^%d\n",j,m);
         }
      }
   }
   }printf("%d^1",x);
    return 0;
}
