#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*void cambiosigno(int *numero, int *negativo);

int main()
{
    int num;


    printf("Escribe un numero: ");
    scanf("%i", &num);

    int neg;
    cambiosigno(&num, &neg);
    printf("El negativo es: %i", neg);

    return 0;
}
 void cambiosigno(int *numero, int *negativo)
 {
     *negativo = *numero * -1;
 }




void dosnumeros(int *numero, int *numero2);

int main()
{
    int num = -1, num2 = -1;

    dosnumeros(&num, &num2);



    return 0;
}


void dosnumeros(int *numero, int *numero2)
{


    printf("Escribe dos numeros: \n");
    scanf("%i", numero);
    scanf("%i", numero2);

    printf("%i, %i", *numero, *numero2);
}


void validaredad(int *edad);

int main()
{
    int edades;

    validaredad(&edades);

    printf("edad cargada: %i", edades);

    return 0;
}

void validaredad(int *edad)
{
    printf("Escribe una edad hasta 18 años: \n");

    do
    {
        scanf("%i", edad);


        if(*edad < 0 || *edad > 18)
        {
            printf("El valor es incorrecto,Escribe una edad hasta 18 años\n");
        }


    }
    while (*edad < 0 || *edad > 18);


}


int dividir(int *dv,int *ds, int *x, int *y);

int main()
{
    int dividendo, divisor, res, rest;


    dividir(&dividendo, &divisor, &res, &rest);

    printf("El resultado es: %i\n", res);

    printf("El resto es: %i", rest);




    return 0;
}

int dividir(int *dv,int *ds, int *x, int *y)

{
    printf("Escriba dividendo: ");
    scanf("%i", dv);

    printf("Escriba divisor: ");
    scanf("%i", ds);

    *x = *dv / *ds;

    *y = *dv % *ds;


    return *x;

}





int convertirtiempo(int *seg, int *min, int *hrs);

int main()
{
    int segundos, minuto, hora;
    char s;

    convertirtiempo(&segundos, &minuto, &hora);

    if (minuto > 1)
    {
        printf("%i segundos es igual a %i minutos\n",segundos, minuto);

    }
    else
        printf("%i segundos es igual a %i minuto\n",segundos, minuto);

    if (hora > 1)
    {
        printf("%i segundos es igual a %i horas",segundos, hora);
    }

    else
        printf("%i segundos es igual a %i horas",segundos, hora);




    return 0;
}
int convertirtiempo(int *seg, int *min, int *hrs)
{
    printf("Escriba un tiempo en segundos: ");
    scanf("%i", seg);

    *min = *seg / 60;
    *hrs = *min / 60;

    return *min;
}




void datos16 (int *x, float *y, char *c)
{
printf("%d %.2f %c\n", *x, *y, *c);
*x=8;
*y=4.2;
*c='g';
}
void main(void)
{
int x=9;
float y=44.6;
char c = 'a';
datos16 (&x, &y, &c);
printf("%d %.2f %c", x, y, c);

}


int datos18 (int x, float y, char c)
{
printf("%d %.2f %c\n", x, y, c);
x=8;
y=4.2;
c='g';
return x;
}
void main(void){
int x=9;
float y=44.6;
char c='a';
x=datos18 (x, y, c);
printf("%d %.2f %c", x, y, c);
}



char datos19 (int *x, float *y, char *c)
{

    printf("%d %f %c\n",x, y, c);
    *x=8;
    *y=4.2;
    *c= 'g';

    return 'h' ;
}
void main(void)
{
    int x=9;
    float y=44.6;
    char c ='a';
    c = datos19 (&x, &y, &c);
    printf("%d %f %c", x, y, c);
}



int main()
{

    int valor;
    int resto;

    srand(time(NULL));

    do
    {
        srand(time(NULL));
        valor = rand()%100;

        resto = valor % 2;


                if (resto = 0)
        {
            printf("-%d", valor);
        }


    }
    while (valor != 1);


    return 0;
}
*/


int *punt;
int x=7;
int y=5;
punt = &x;
*punt=4;
printf(“%d, %d”,x,y);



