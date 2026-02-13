#include<stdio.h>
int main(){
int x,n,cpt=0,s=0,cpt2;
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
        if(x%2==0){
            s=s+x;
            cpt++;

        } else{
            cpt2++;
        }
}
 moy=s/cpt;
           printf("la moyenne est %f:",moy);
           printf("le nombre de nombre impaire est :%d",cpt2);







return 0;


}
