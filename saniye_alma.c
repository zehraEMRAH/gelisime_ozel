#include <stdio.h>
#include <stdlib.h>

int main()
{
    long int x;
    int gun;
    int saat;
    int dakika;
    int y,z,saniye;
    printf("saniye girin=");
    scanf("%ld",&x);
    gun=x/86400;
    y=x%86400;
    saat=y/3600;
    z=y%3600;
    dakika=z/60;
    saniye=z%60;
    
    printf(" %d gun\n %d saat\n %d dakika\n %d saniye",gun,saat,dakika,saniye);
    return 0;
}
