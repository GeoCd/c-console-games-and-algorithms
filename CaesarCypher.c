#include <stdio.h>
#include <stdlib.h>

int tam();

char memoria[20][20];
char memprin[20];
int memsec[];
int memalt[];
int cont[10];
char opcion=0;
int inc=0;
int historial=0;
int caux=0;
int indice=0;
int z=0;
int j=0;
int c=0;

int main(){
do{

system("cls");

printf("\t\t\t ****BIENVENIDO_AL_CODIFICADOR_CESAR_DE_PALABRAS****\n");
printf("\t\t\t\t\tVersion 1.10\n\n\n");
printf("Ingrese una palabra para Codificar o Decodificar\n");
printf("(¡¡MAXIMO DE 20 PALABRAS POR INICIO!!)\n\n");
scanf("%s",&memprin);
printf("\n(Presione Enter)");
getch();
    ++historial;
    cont[historial]=tam(memprin);
printf("\n");
if(historial==1){
for(indice=0;indice<tam(memprin);indice++){
    memalt[indice]=memprin[indice];
}
}else{}
for(indice=0;indice<tam(memprin);indice++){
    memoria[historial][indice]=memprin[indice];
}
for(indice=0;indice<tam(memprin);indice++){
    memsec[indice]=(int)memprin[indice];
}

    printf("Ingrese el Incremento o Decremento del Desplazamiento:\n");
    scanf("%d",&inc);
    printf("\n");
if(inc==0){
    printf("No se detecto incremento, por defecto de definira como:\n ");
    inc=3;
    printf("%d\n(Presione enter para continuar)\n",inc);
    getch();
    printf("\n");
}else{
    printf("\n(Presione Enter)\n");
    getch();
}

	    printf("Ingrese que opcion desea hacer:\n");
	    printf("1. Codificar\n");
		printf("2. Decodificar\n");
	    printf("3. Recuperar texto original\n");
	    printf("0. Salir\n");
	    scanf("%i",&opcion);
        printf("\n\n");

switch(opcion){

            case 1:
    printf("La palabra es:\n\n");
for(z=0;z<tam(memprin);z++){
    memsec[z]=memsec[z]+inc;
if(memsec[z]>=65 && memsec[z]<=90){
if(memsec[z]>78 && memsec[z]==79){
    memsec[z]=165;
    printf("%c",memsec[z]);
}else if(memsec[z]>80 && memsec[z]<90){
    memsec[z]=memsec[z]-1;
    printf("%c",memsec[z]);
}else{
    printf("%c",memsec[z]);
}
}else if(memsec[z]>90 && memsec[z]<100){
    memsec[z]=memsec[z]-26;
    printf("%c",memsec[z]);
}else{
    memsec[z]=memsec[z]-87;
    printf("%c",memsec[z]);
}
}
    printf("\n\n");
    ++historial;
    cont[historial]=tam(memprin);
for(indice=0;indice<tam(memprin);indice++){
    memoria[historial][indice]=memsec[indice];
}
printf("\n(Presione Enter)");
			    break;

                case 2:
    printf("La palabra es:\n\n");
for(z=0;z<tam(memprin);z++){
    memsec[z]=memsec[z]-inc;
if(memsec[z]>=65 && memsec[z]<=90){
if(memsec[z]==78 && memsec[z]<79){
    memsec[z]=165;
    printf("%c",memsec[z]);
}else{
    printf("%c",memsec[z]);
}
}else if(memsec[z]>60 && memsec[z]<65){
    memsec[z]=memsec[z]+26;
    printf("%c",memsec[z]);
}else{
    memsec[z]=memsec[z]-86;
    printf("%c",memsec[z]);
}
}
    printf("\n\n");
    ++historial;
    cont[historial]=tam(memprin);

for(indice=0;indice<tam(memprin);indice++){
    memoria[historial][indice]=memsec[indice];
}
printf("\n(Presione Enter)");
				    break;

                    case 3:
    printf("La primera palabra que ingreso fue:\n");
for(indice=0;indice<tam(memprin);indice++){
    printf("%c",memalt[indice]);
}
    printf("\n\n");
    ++historial;
    cont[historial]=tam(memprin);

for(indice=0;indice<tam(memprin);indice++){
    memoria[historial][indice]=memalt[indice];
}
printf("\n(Presione Enter)");
                    break;

                    default:
    printf("El historial guardado es el siguiente:\n");
for(indice=1;indice<historial;indice++){
    ++c;
    caux=cont[c];
for(j=0;j<caux;j++){
    printf("%c",memoria[indice][j]);
}
    printf("\n\n");
}
    opcion=0;
    printf("\n(Presione Enter)\n");
                    break;
}
    getch();

}while(opcion!=0);

	return 0;
}

tam(char *s){
int l;
l=0;
while(*s++!='\0') l++;
return l;
}
