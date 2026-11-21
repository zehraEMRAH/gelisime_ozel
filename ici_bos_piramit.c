#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    printf("piramit kac satirli olsun=\t");
    scanf("%d",&x);
    for(int i=1;i<=x;i++){
        for(int j=1;j<=x-i;j++){
           printf(" ");
        }
        for(int j=1;j<=i;j++){
                if(j==1|| j==i ||i==x){
                    printf("* ");
               }else
               printf("  ");
            }puts(" ");
    }
    return 0;
}
