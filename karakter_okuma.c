#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    int buyuk_harf=0;
    int kucuk_harf=0;
    int rakam=0;
    int diger_karakterler=0;


    printf("metini giriniz(bitirmek icin Ctrl+Z +Enter)=\n");
    while((x=getchar())!=EOF){
        switch(x){
      case 'A' ... 'Z':
         buyuk_harf++;
         break;
      case 'a' ... 'z':
        kucuk_harf++;
        break;
      case '0' ... '9':
        rakam++;
        break;
      default:
        diger_karakterler++;

        }
    }
    printf("buyuk harf sayisi=%d\n",buyuk_harf);
    printf("kucuk harf sayisi=%d\n",kucuk_harf);
    printf("rakam sayisi=%d\n",rakam);
    printf("diger karakterler=%d\n",diger_karakterler);
    return 0;
}
