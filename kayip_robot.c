#include <stdio.h>
#include <stdlib.h>
void menu();
int x=0;
int y=0;
int donus=0;
int yon=1;
int engelMi(int x,int y);
void haritaCiz(int x,int y,int yon);
void eveDon(int x,int y,int yon);

enum yonler{
  dogu=1,
  guney=2,
  bati=3,
  kuzey=4
};

int main()
{
   int sayac=0;
   int carpma=0;
   int a,b,c,d,e;
   haritaCiz(y,x,yon);
   menu();
   printf("hareketleri girin(bitirmek ve donus yolu icin Ctrl+Z +Enter girin)=\t");
   while((a=getchar())!=EOF){
    switch(a){
    case 'f': case 'F':
        if(yon==dogu){
         x++;
         b=engelMi(x,y);
         if(b==1){
            carpma++;
            printf("carpma!(%d,%d)engel\n",x,y);
            x--;
            haritaCiz(y,x,yon);
         }else {
            sayac++;
         }
        } else if(yon==guney){
            y++;
            c=engelMi(x,y);
            if(c==1){
              carpma++;
              printf("carpma!(%d,%d)engel\n",x,y);
              y--;
              haritaCiz(y,x,yon);
            }else{
              sayac++;
            }
        }else if(yon==bati){
            x--;
            d=engelMi(x,y);
            if(d==1){
              carpma++;
              printf("carpma!(%d,%d)engel\n",x,y);
              x++;
              haritaCiz(y,x,yon);
            }else{
              sayac++;
            }
        }else{
             y--;
            e=engelMi(x,y);
            if(e==1){
              carpma++;
              printf("carpma!(%d,%d)engel\n",x,y);
              y++;
              haritaCiz(y,x,yon);
            }else{
              sayac++;
            }
         }
        break;
    case 'r': case 'R':
        if(yon==4){
            yon=1;
        }else yon++;
        break;
    case 'l': case 'L':
        if(yon==1){
            yon=4;
        }else yon--;
        break;
    case '.':
        printf("konum=(%d,%d)",x,y);
        if(yon==dogu) printf(" yon=dogu\n");
        else if(yon==guney)printf(" yon=guney\n");
        else if(yon==bati)printf(" yon=bati\n");
        else printf(" yon=kuzey\n");
        printf("adim=%d\n",sayac);
        printf("carpma=%d\n",carpma);
        haritaCiz(y,x,yon);
        eveDon(x,y,yon);
        printf("(%d donus)\n",donus);
        return 0;
    default: continue;
   }
  }
  return 0;
}
void menu(){
  printf("***oyanmaya baslayalim***\n");
  printf("F= baktigi yone 1 adim ilerle\n");
  printf("R= yerinde saga 90 derece don\n");
  printf("L= yerinde sola 90 derece don\n");
  printf(".= komutlari bitir donus yolu iste\n");
}
int engelMi(int x,int y){
  if(x==3){
    if(y==0 || y==1 ||y==2){
        return 1;
    }else return 0;
  }else if(y==5){
    if(x==6 || x==7 ||x==8){
        return 1;
    }else return 0;
  }else if(y==7){
    if(x==1 ||x==2){
        return 1;
    }else return 0;
  }else if(x==10 || y==10 || y==-1 || x==-1){
    return 1;
  }else return 0;
}
void haritaCiz(int x,int y,int yon){
  for(int i=0;i<10;i++){
    for(int j=0;j<10;j++){
        if(i==x && j==y){
            if(yon==dogu){
                printf(">");
            }else if(yon==guney){
              printf("v");
            }else if(yon==bati){
              printf("<");
            }else printf("^");
        }else if(j==3){
          if(i==0 || i==1 ||i==2){
           printf("#");
         }else printf(".");
        }else if(i==5){
            if(j==6 || j==7 ||j==8){
               printf("#");
           }else printf(".");
        }else if(i==7){
            if(j==1 ||j==2){
              printf("#");
           }else printf(".");
       }else printf(".");
    }printf("\n");
   }
}
void eveDon(int x,int y,int yon){
  if(x==0 && y==0){
    printf("zaten evdesin\n");
  }else if(x==0 && y!=0){
    if(yon==dogu){
        printf("L");
        donus++;
        for(int i=0;i<y;i++){
           y--;
           printf("F");
        }
    }else if( yon==guney){
        printf("L L");
        donus+=2;
        for(int i=0;i<y;i++){
           y--;
           printf("F");
        }
    }else if(yon==bati){
      printf("R");
      donus++;
      for(int i=0;i<y;i++){
           y--;
           printf("F");
        }
    }else{
      for(int i=0;i<y;i++){
           y--;
           printf("F");
        }
    }
  }else if(x!=0 &&y==0){
    if(yon==dogu){
        printf("R R");
        donus+=2;
        for(int i=0;i<x;i++){
            x--;
            printf("F");
        }
    }else if(yon==guney){
       printf("R");
       donus++;
       for(int i=0;i<x;i++){
            x--;
            printf("F");
        }
    }else if(yon==kuzey){
      printf("L");
      donus++;
      for(int i=0;i<x;i++){
            x--;
            printf("F");
        }
    }else{
      for(int i=0;i<x;i++){
            x--;
            printf("F");
        }
    }
  }else{
     if(yon==dogu){
        printf("L");
        donus++;
        for(int i=0;i<y;i++){
            printf("F");
        }
        printf("L");
        donus++;
        for(int i=0;i<x;i++){
            printf("F");
        }
     }else if(yon==guney){
       printf("R");
       donus++;
       for(int i=0;i<x;i++){
          printf("F");
       }
       printf("R");
       donus++;
       for(int i=0;i<y;i++){
         printf("F");
       }
     }else if(yon==kuzey){
       for(int i=1;i<y;i++){
         printf("F");
       }
       printf("L");
       donus++;
       for(int i=0;i<x;i++){
         printf("F");
       }
     }else{
       for(int i=0;i<x;i++){
        printf("F");
       }
       printf("R");
       donus++;
       for(int i=0;i<y;i++){
         printf("F");
       }
     }
  }
}
