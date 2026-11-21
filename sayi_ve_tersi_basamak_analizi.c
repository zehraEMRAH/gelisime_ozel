#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    int y,z;
    printf("1000 ile 9999 arasinda sayi girin=\n");
    scanf("%d",&x);
    int birler=x%10;
    int onlar=(x/10)%10;
    int yuzler=(x/100)%10;
    int binler=(x/1000)%10;
    int toplam=birler+onlar+yuzler+binler;
    printf("basamaklar=%d %d %d %d\n",birler,onlar,yuzler,binler);
    printf("toplam=%d\n",toplam);
    birler*=1000;
    onlar*=100;
    yuzler*=10;
    int ters=yuzler+onlar+binler+birler;
    printf("ters=%d\n",ters);
    printf("sayi+ters=%d\n",x+ters);


    return 0;
}
