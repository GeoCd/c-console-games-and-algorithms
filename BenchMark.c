#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define t 10
int * arr;

int i=0;
int op=0;
int contador=0;
int *contador1;
int ceros;

void imprimirrandom();

void burbuja();
void seleccion();
void insercion();
int quicksort();
void shell();

clock_t t_ini, t_fin;
double secs;

int main()
{
arr=(int*)malloc(sizeof(int)*t);

printf("Bienvenido al Benchmark de Algortimos de Ordenamiento\n\n");
do{
imprimirrandom(arr,i);
printf("Presione Cualquier Tecla Para Continuar\n");
getch();
system("cls");
printf("Seleccione Su Metodo Para Ordenar Sus Numeros\n");
printf("1.-Burbuja\n2.-Seleccion\n3.-Insercion\n4.-Quicksort\n5.-Shell\n");
scanf("%d",&op);

switch(op){

case 1:

	t_ini = clock();

contador=0;
burbuja(arr,contador);

    t_fin = clock();
	secs = (double)(t_fin - t_ini) / CLOCKS_PER_SEC;
	printf("\nEl tiempo que tardo en hacer la rutina es de:\n");
	printf("%.16g segundos\n", secs);

printf("\n\nDesea Reiniciar?\n\n");
printf("1.-Si\n2.-No\n");
scanf("%d",&ceros);

break;

case 2:

    	t_ini = clock();

contador=0;
seleccion(arr,contador);

    t_fin = clock();
	secs = (double)(t_fin - t_ini) / CLOCKS_PER_SEC;
	printf("\nEl tiempo que tardo en hacer la rutina es de:\n");
	printf("%.16g segundos\n", secs);

printf("\n\nDesea Reiniciar?\n\n");
    printf("1.-Si\n2.-No\n");
    scanf("%d",&ceros);

break;

case 3:

 t_ini = clock();

contador=0;
insercion(arr,contador);

t_fin = clock();
	secs = (double)(t_fin - t_ini) / CLOCKS_PER_SEC;
	printf("\nEl tiempo que tardo en hacer la rutina es de:\n");
	printf("%.16g segundos\n", secs);

printf("\n\nDesea Reiniciar?\n\n");
    printf("1.-Si\n2.-No\n");
    scanf("%d",&ceros);

break;

case 4:

 t_ini = clock();

contador1=0;

quicksort(arr,0,9,&contador1);
printf("Sus Numeros Ordenados Por QuickSort Son:\n");
for(i=0;i<t;i++){
    printf("[ %d ]\t",*(arr+i));
}

printf("\n\nRealiazo un total de %d iteraciones\n",contador1);

t_fin = clock();
	secs = (double)(t_fin - t_ini) / CLOCKS_PER_SEC;
	printf("\nEl tiempo que tardo en hacer la rutina es de:\n");
	printf("%.16g segundos\n", secs);

printf("\n\nDesea Reiniciar?\n\n");
    printf("1.-Si\n2.-No\n");
    scanf("%d",&ceros);

break;

case 5:

 t_ini = clock();system("cls");

contador=0;
shell(arr,contador);

t_fin = clock();
	secs = (double)(t_fin - t_ini) / CLOCKS_PER_SEC;
	printf("\nEl tiempo que tardo en hacer la rutina es de:\n");
	printf("%.16g segundos\n", secs);

printf("\n\nDesea Reiniciar?\n\n");
    printf("1.-Si\n2.-No\n");
    scanf("%d",&ceros);

break;
}
system("cls");
}while(ceros!=2);
    return 0;
}


void imprimirrandom(int *arr,int i){
srand(time(NULL));
for(i=0;i<t;i++){
    *(arr+i)=rand()%1001+1;
}
printf("Sus Numeros Son:\n");
for(i=0;i<t;i++){
    printf("[ %d ]\n",*(arr+i));
}
return *arr;
}

void burbuja(int *arr,int contador){

int i;
int j;
int aux;
for(j=0;j<t;j++){
    for(i=0;i<t-1;i++){
   if(arr[i]>arr[i+1]){
    aux=arr[i];
    arr[i]=arr[i+1];
    arr[i+1]=aux;
    contador+=1;
   }else;
}
}
printf("Sus Numeros Ordenados Por Burbuja Son:\n");
for(i=0;i<t;i++){
    printf("[ %d ]\t",*(arr+i));
}
printf("\n\nRealiazo un total de %d iteraciones\n",contador);
return *arr;
}

void seleccion(int *arr,int contador){
int i;
int j;
int aux;

for(j=0;j<t;j++){
for(i=0;i<t;i++){
if(*(arr+j)<*(arr+i)){
    aux=*(arr+j);
    *(arr+j)=*(arr+i);
    *(arr+i)=aux;
    contador+=1;
}else;
}
}
printf("Sus Numeros Ordenados Por Seleccion Son:\n");
for(i=0;i<t;i++){
    printf("[ %d ]\t",*(arr+i));
}
printf("\n\nRealiazo un total de %d iteraciones\n",contador);
return *arr;
}

void insercion(int *arr,int contador){
int i;
int a;
int index;
	for (i=1;i<t;i++) {
    index=*(arr+i);
    a=i-1;
    while (a>=0&& *(arr+a)>index) {
      *(arr+a+1)=*(arr+a);
      a--;
      contador+=1;
    }
    *(arr+a+1)=index;
  	}
printf("Sus Numeros Ordenados Por Insercion Son:\n");
for(i=0;i<t;i++){
    printf("[ %d ]\t",*(arr+i));
}
printf("\n\nRealiazo un total de %d iteraciones\n",contador);
return *arr;
}

int quicksort(int *arr,int bajo,int mayor,int *contador1){
int i=bajo, j=mayor, aux, ite;
int p= arr[(bajo+mayor)/2];
while(i<=j){

	while(*(arr+i)<p)i++;
	while(*(arr+j)>p)j--;
	if(i<=j){
		aux=*(arr+i);
		*(arr+i)=*(arr+j);
		*(arr+j)=aux;
		i++; j--;
	*contador1+=1;
	}
}

if(bajo<j)
quicksort(arr,bajo,j,contador1);
if(i<mayor)
quicksort(arr,i,mayor,contador1);

return *contador1;
}

void shell(int *arr,int contador){
int i,j,d,k,aux;
d=t/2;
while(d>0){
for(i=d;i<10;i++){
	j=i-d;
	while(j>=0){
		k=j+d;
		if(*(arr+(j))>*(arr+k)){
			j=-1;
		}else{
			aux=*(arr+j);
			*(arr+j)=*(arr+k);
			*(arr+k)=aux;
			j=j-d;
			contador+=1;
		}
	}
}
    d=d/2;

	}
	printf("Sus Numeros Ordenados Por Shell Son:\n");
for(i=t-1;i>=0;i--){
    printf("[ %d ]\t",*(arr+i));
}
printf("\n\nRealiazo un total de %d iteraciones\n",contador);
return *arr;
}
