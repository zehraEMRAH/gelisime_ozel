#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    do{
    printf("sayi girin(1-20)=\n");
    scanf("%d",&x);
    }while(x<1 || x>20);

   for (int i=1;i<=x;i++){
    printf (" %5d ",i);
    for(int j=1;j<=x;j++){
        printf(" %5d",i*j);
    }printf("\n");
   }
    return 0;
}
