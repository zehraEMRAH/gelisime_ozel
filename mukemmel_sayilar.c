#include <stdio.h>
#include <stdlib.h>

int main()
{
    long int x;
    int i;
    int sayi=0;
    printf("sayi girin=\t");
    scanf("%ld",&x);
    for(int j=1;j<=x;j++){
    int toplam=0;
     for(i=1;i<j;i++){
       if(j%i==0){
        toplam+=i;
       }else
       continue;
     }
     if(toplam==j){
        printf("%d\n",j);
        sayi++;

     }
    }printf("%d sayisina kadar %d mukemmel sayi var\n",x,sayi);

    return 0;
}
