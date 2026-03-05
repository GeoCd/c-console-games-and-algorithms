#include <stdio.h>
#include <stdlib.h>

int barcos1[4][5];
int barcos2[4][5];

int t;
int tam;
int i;
int j;
int at;
int casilla1=0;
int casilla2=0;
int ceros=1;

int main()
{
printf("Bienvenido al juego de batalla naval\nSe pueden poner un maximo de 4 barcos y su tamanio maximo es de 5 casillas\n\n\nRECUERDE LEER BIEN LAS INSTRUCCIONES\n\n\n");
printf("Jugador 1\n Ingrese su numero de barcos\n");
scanf("%d",&t);
printf("Ingrese las posiciones de sus %d barcos\n",t);
printf("Rucuerde que la cuadricula por ambos jugadores es de 10x10\n");
printf("Un ejemplo de como poner las posiciones es 12 , 34 , 89 , 100\n\n");
for(i=0;i<t;i++){
    printf("Barco %d\n",i+1);
    printf("De que tamaño es su barco?\n");
    scanf("%d",&tam);
    for(j=0;j<tam;j++){
    printf("Ingrese su posicion %d\n",j+1);
    scanf("%d",&barcos1[i][j]);
    casilla1=casilla1+1;
    }
}

printf("Jugador 2\n Ingrese su numero de barcos\n");
scanf("%d",&t);
printf("Ingrese las posiciones de sus %d barcos\n",t);
printf("Rucuerde que la cuadricula por ambos jugadores es de 10x10\n");
printf("Un ejemplo de como poner las posiciones es 12 , 34 , 89 , 100\n\n");
for(i=0;i<t;i++){
    printf("Barco %d\n",i+1);
    printf("De que tamaño es su barco?\n");
    scanf("%d",&tam);
    for(j=0;j<tam;j++){
    printf("Ingrese su posicion %d\n",j+1);
    scanf("%d",&barcos2[i][j]);
    casilla2=casilla2+1;
    }
}

printf("Listo, ahora comencemos a jugar\n\n");

while(ceros==1){

printf("Jugador 1 arroje su ataque\n\n");
scanf("%d",&at);
for(i=0;i<t;i++){
    for(j=0;j<5;j++){
      if(at==barcos2[i][j]){
        barcos2[i][j]=0;
        casilla2=casilla2-1;
        printf("Le dio a un barco\n\n");
      }else;
    }
}

printf("Jugador 2 arroje su ataque\n\n");
scanf("%d",&at);
for(i=0;i<t;i++){
    for(j=0;j<5;j++){
      if(at==barcos1[i][j]){
        barcos1[i][j]=0;
        printf("Le dio a un barco\n\n");
        casilla1=casilla1-1;
      }else;
      }
    }

if(casilla1==0){
    ceros=ceros-1;
    printf("\n\n\n----Gano el jugador 2----\n");
}else if(casilla2==0){
    ceros=ceros-1;
    printf("\n\n\n----Gano el jugador 1----\n");
}else;

}

    return 0;
}
