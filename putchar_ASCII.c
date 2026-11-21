#include <stdio.h>
#include <stdlib.h>

int main()
{
    char x='a';
    char y='A';
    char z='1';
    char t='!';
    for(t='!';t<='/';t++){
        putchar(t);
        printf(" ");
    }puts("\n");
   for(x='a';x<='z';x++){
        putchar(x);
        printf(" ");
   }puts("\n");
    for(y='A';y<='Z';y++){
        putchar(y);
        printf(" ");
   }puts("\n");
   for(z='1';z<='9';z++){
    putchar(z);
    printf(" ");
   }
    return 0;
}
