#include<stdio.h>
int main(){
int x,n;
do {
    printf("rentrer un entier positif:");
    scanf("%d",&n);
}while (n<0);
for (int i =0;i<n;i++){
        do{
                printf ("rentrer des entiers negatifs");
        scanf("%d",&x);

        }while(x>0);
        printf("le nombre que tu as saisi est",x);


}



return 0;
}

