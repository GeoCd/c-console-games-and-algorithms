#include <stdio.h>
#include <stdlib.h>

char arr[3][3];
int i=0;
int j=0;
int f=0;
int c=0;
int ceros=0;
int a=1;


int main(){
	printf("Bienvenido al Tic Tac Toe\n\n");
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			arr[i][j]=' ';
			printf("[ %c ]", arr[i][j]);
		}
		printf("\n");
	}
do{

if(a%2==1){
printf("Lance su primer jugada Jugador 1\n");
printf("Ingrese la fila:\n");
scanf("%d", &f);
printf("Ingrese la columna:\n");
scanf("%d", &c);
f=f-1;
c=c-1;
arr[f][c]='x';

for(i=0; i<3; i++){
    for(j=0; j<3; j++){
printf("[%c]", arr[i][j]);
					}
printf("\n");
}
a++;

} else if(a%2==0){

printf("\nJugador 2: \n");
printf("Lance su primer jugada Jugador 1\n");
printf("Ingrese la fila:\n");
scanf("%d", &f);
printf("Ingrese la columna:\n");
scanf("%d", &c);
f=f-1;
c=c-1;
arr[f][c]='o';

for(i=0; i<3; i++){
    for(j=0; j<3; j++){
printf("[%c]", arr[i][j]);
					}
printf("\n");
				}
a++;
}else;

if(arr[0][0] == 'x' && arr[0][0] == arr[0][1] && arr[0][0] == arr[0][2] || arr[1][0] == 'x' && arr[1][0] == arr[1][1] && arr[1][0] == arr[1][2] || arr[2][0] == 'x' && arr[2][0] == arr[2][1] && arr[2][0] == arr[2][2]
   || arr[0][0] == 'x' && arr[0][0] == arr[1][0] && arr[0][0] == arr[2][0]|| arr[0][1] == 'x' && arr[0][1] == arr[1][1] && arr[0][1] == arr[2][1]|| arr[0][2] == 'x' && arr[0][2] == arr[1][2] && arr[0][2] == arr[2][2]
   || arr[0][0] == 'x' && arr[0][0] == arr[1][1] && arr[0][0] == arr[2][2]|| arr[0][2] == 'x' && arr[0][2] == arr[1][1] && arr[0][2] == arr[2][0]){
				ceros=1;
				printf("\n\n----Gano el jugador 1----\n");
			}
else if(arr[0][0] == 'o' && arr[0][0] == arr[0][1] && arr[0][0] == arr[0][2]|| arr[1][0] == 'o' && arr[1][0] == arr[1][1] && arr[1][0] == arr[1][2]|| arr[2][0] == 'o' && arr[2][0] == arr[2][1] && arr[2][0] == arr[2][2]
|| arr[0][0] == 'o' && arr[0][0] == arr[1][0] && arr[0][0] == arr[2][0]|| arr[0][1] == 'o' && arr[0][1] == arr[1][1] && arr[0][1] == arr[2][1]|| arr[0][2] == 'o' && arr[0][2] == arr[1][2] && arr[0][2] == arr[2][2]
|| arr[0][0] == 'o' && arr[0][0] == arr[1][1] && arr[0][0] == arr[2][2]|| arr[0][2] == 'o' && arr[0][2] == arr[1][1] && arr[0][2] == arr[2][0]){
				ceros=1;
				printf("\n\n----Gano el jugador 2----\n");
			}
		} while(ceros != 1);

	return 0;
}
