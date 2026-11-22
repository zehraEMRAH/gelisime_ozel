#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    int y;
    do{
    printf(" 1=cerceve\n 2=x deseni\n 3=floyd ucgeni\n");
    printf(" secimini yap=\t");
    scanf("%d",&x);
    if(x!=1 && x!=2 && x!=3){
        continue;
    }else {
      printf("satir sayisini girin(1-20)=\t");
      scanf("%d",&y);
    }
    }while(y<1 ||y>20);
    switch(x){
      case 1:
        for(int i=1;i<=y;i++){
            for(int j=1;j<=y;j++){
                if(i==1 || i==y ||j==1 || j==y){
                    printf("*");
                }else
                printf(" ");
            }printf("\n");
        }
      case 2:
        for(int i=1;i<=y;i++){
            for(int j=1;j<=y;j++){
                if(i==j || j==y-(i-1)){
                    printf("*");
                }else
                printf(" ");
            }printf("\n");
        }
      default:
        for(int i=1;i<=y;i++){
            for(int j=1;j<=i;j++){
                    printf("%3d",j);

            }printf("\n");
        }
    }
   return 0;
}
