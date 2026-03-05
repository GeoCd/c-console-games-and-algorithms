#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int i;
int h;
int rep=0;

int main()
{
do{
int arr[6]={0,0,0,0,0,0};
printf("Bienvenido a la ruleta rusa\nPosee 6 espacios de la suerte del 0 al 5\nIngrese su posicion a elegir\n\n");
scanf("%d",&i);
printf("\n\nUsted eligio la posicion arr[%d]\nChequemos su suerte\n\n",i);

random(arr);

for(h=0;h<6;h++){
    printf("[ %d ]",arr[h]);
}
if(arr[i]==1){
    printf("Perdiste, te toco bala\n\n");
}else{
printf("Gano, no le toco bala\n\n");
}

printf("Desea jugar otra vez?\n1.-Si\n2.-No\n\n");
scanf("%d",&rep);


}while(rep!=2);
    return 0;
}

random(int arr[]){
int j;
srand(time(NULL));
j=rand()%5;
arr[j]=1;
return arr;
}
