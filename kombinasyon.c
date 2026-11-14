#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    int y;
    int z=1;
    int t=1;
    printf("kombinasyon hesaplama\n");
    printf("sayilari P(a,b) seklinde girin=\n");
    scanf("P(%d,%d)",&x,&y);
    for(int i=1;i<=y;i++){
            z*=x;
            x--;
            t*=i;
    }printf("sonuc=%d",z/t);

    return 0;
}
