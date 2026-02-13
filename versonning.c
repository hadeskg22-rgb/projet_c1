#include<stdio.h>
int main(){
int x,n,cpt=0,s=0;
float moy;
do {
    printf("rentrer un entier positif:");
    scanf("%d",&n);
}while (n<0);
for (int i =0;i<n;i++){

        do{
                printf ("rentrer des entiers negatifs");
        scanf("%d",&x);

        }while(x>0);
        if(i%2==0){
            s=s+x;
            cpt++;

        }
}
 moy=s/cpt;
           printf("la moyenne est %f",moy);







return 0;


}
