#include <stdio.h>
#include <stdlib.h>
#include "Pila.h"
/*

void funciondecarga(Pila *origen);

void pasarpila(Pila *origen, Pila *destino);

void mantenerorden(Pila *origen, Pila *destino, Pila *aux);

void invertirorden (Pila *origen, Pila *destino, Pila *aux);

void funcionbusqueda (Pila *origen, Pila *destino);

void funcioneliminacion(Pila *origen, Pila *destino);

int eliminarmenor(Pila *origen, Pila *destino, int *menor);

void insertarpila(Pila *origen, Pila *destino);

int suma(Pila *origen, Pila *destino);

int cuenta(Pila *origen, Pila *destino);

float dividir(int suma, int cuenta);

float calcularpromedio(Pila  *origen, Pila *destino);



int main()
{
    Pila origen;
    Pila destino;
    Pila aux;
    int x;
    int menor;

    inicpila(&origen);
    inicpila(&destino);
    inicpila(&aux);

    funciondecarga(&origen);

    do
    {
        printf("\nElija una opcion:\n");
        printf("1: Pasar numeros a otra pila.\n");
        printf("2: Pasar a otra pila manteniendo el orden.\n");
        printf("3: Invertir orden en misma pila:\n");
        printf("4: Buscar un numero en la pila.\n");
        printf("5: Eliminar numero de pila.\n");
        printf("6: Buscar menor en pila y eliminarlo.\n");
        printf("7: insertar numero en pila en lugar correcto.\n");
        printf("8: Calcular promedio de pila.\n");
        printf("0: Para salir \n");
        printf("La opcion elegida es: ");

        scanf(" %d", &x);



        switch(x)
        {


        case 1:

        {
            pasarpila(&origen, &destino);
            break;
        }

        case 2:
        {
            mantenerorden(&origen, &destino, &aux);
            break;
        }

        case 3:
        {
            invertirorden(&origen, &destino, &aux);
            break;
        }

        case 4:
        {
            funcionbusqueda (&origen, &destino);
            break;
        }

        case 5:
        {
            funcioneliminacion (&origen, &destino);
            break;
        }

        case 6:
        {
            eliminarmenor (&origen, &destino, &menor);
            printf("Se elimino el numero %d", menor);
            break;
        }

        case 7:
        {
            insertarpila(&origen,&destino);
            break;
        }

        case 8:
        {
            float promedio = calcularpromedio(&origen,&destino);
            printf("El promedio de la pila es %.2f", promedio);
            break;
        }

        case 0:
        {
            printf("\nCerrando programa\n");
            break;
        }
        default :
            printf("opcion incorecta");
        }




        //apilar((&origen), desapilar(&aux));
        //apilar((&origen), desapilar(&destino));
    }
    while (x!= 0);


    return 0;
}

void funciondecarga(Pila *origen)
{
    int cantidad;
    printf("Indique cuantos numeros quiere ingresar: ");
    scanf("%d",  &cantidad);

    for(int i = 0; i<cantidad; i++)
    {
        leer(origen);
    }
}

void pasarpila(Pila *origen, Pila *destino)
{
    while(!pilavacia(origen))
    {
        apilar(destino, desapilar(origen));
    }

    mostrar(origen);
    mostrar(destino);

    while(!pilavacia(destino))
    {
        apilar(origen, desapilar(destino));
    }
}


void mantenerorden(Pila *origen, Pila *destino, Pila *aux)
{
    while(!pilavacia(origen))
    {
        apilar((destino), desapilar(origen));
    }
    while(!pilavacia(destino))
    {
        apilar((aux), desapilar(destino));
    }

    mostrar(origen);
    mostrar(destino);
    mostrar(aux);

}
void invertirorden (Pila *origen, Pila *destino, Pila *aux)
{
    while(!pilavacia(origen))
    {
        apilar((destino), desapilar(origen));
    }
    while(!pilavacia(destino))
    {
        apilar((aux), desapilar(destino));
    }
    while(!pilavacia(aux))
    {
        apilar((origen), desapilar(aux));
    }

    mostrar(origen);
    mostrar(destino);
    mostrar(aux);


}

void funcionbusqueda (Pila *origen, Pila *destino)
{
    int numero;
    printf("Ingrese numero a buscar: ");
    scanf("%d", &numero);

    while (! pilavacia(origen) && (tope (origen) != numero))

    {
        apilar ((destino), desapilar(origen));

    }
    if (pilavacia(origen))
    {
        printf("Numero no encontrado");
    }
    else printf("Numero encontrado");


    mostrar(origen);
    mostrar(destino);


    while(!pilavacia(destino))
    {
        apilar(origen, desapilar(destino));
    }

}

void funcioneliminacion(Pila *origen, Pila *destino)
{
    int numero;
    printf("Ingrese numero a eliminar: ");
    scanf("%d", &numero);

    while(!pilavacia(origen))
    {
        if (tope(origen) == numero)
        {
            desapilar(origen);
        }
        else apilar((destino), desapilar(origen));

    }
    while(!pilavacia(destino))
    {
        apilar((origen), desapilar(destino));
    }

    mostrar(origen);
    mostrar(destino);


}

int eliminarmenor(Pila *origen, Pila *destino, int *menor)
{
    *menor = tope(origen);

    while(!pilavacia(origen))
    {
        if (tope(origen) < *menor)
        {
            *menor = tope(origen);
        }
        apilar((destino), desapilar(origen));
    }

    while(!pilavacia(destino))
    {
        if (tope(destino) == *menor)
        {
            desapilar(destino);
        }
        else apilar((origen), desapilar(destino));
    }

    mostrar(origen);
    mostrar(destino);


    return *menor;


}

void insertarpila(Pila *origen, Pila *destino)
{
    int numero;
    printf("Ingrese numero a insertar: ");
    scanf("%d", &numero);

    while(!pilavacia(origen) && tope(origen) < numero)
    {
        apilar((destino), desapilar(origen));
    }

    apilar(origen, numero);

    while (!pilavacia(destino))
    {
        apilar((origen), desapilar(destino));
    }

    mostrar(origen);
    mostrar(destino);

}

int suma(Pila *origen, Pila *destino)
{
    int suma = 0;

    while (!pilavacia(origen))
    {
        suma = suma + tope(origen);
        apilar((destino), desapilar(origen));
    }
    while (!pilavacia(destino))
    {
        apilar((origen), desapilar(destino));
    }
    return suma;
}

int cuenta(Pila *origen, Pila *destino)
{
    int cuenta = 0;

    while (!pilavacia(origen))
    {
        cuenta++;
        apilar((destino), desapilar(origen));
    }
    while (!pilavacia(destino))
    {
        apilar((origen), desapilar(destino));
    }
    return cuenta;
}

float dividir(int suma, int cuenta)
{
    if (cuenta == 0)
    {
        return 0;
    }
    return (float)suma / cuenta;
}

float calcularpromedio(Pila  *origen, Pila *destino)
{
    int s = suma(origen, destino);
    int c = cuenta(origen, destino);


    mostrar(origen);
    mostrar(destino);

    return dividir(s, c);
}
*/
void bajarprimero (Pila *arriba,Pila *inter,Pila *base);

void pilamazo(Pila *mazo,Pila *jug1, Pila *jug2);

int compararcantidad(Pila *a,Pila *b);

int coamparartotal(Pila *com, Pila *dol);

void modelotope(Pila *mod, Pila *dada);

void modelototal(Pila *mod2, Pila *dada2);

void menormayor(Pila *base, Pila *may, Pila *men);

int paroimpar(Pila *paridad);

int pilaadecimal(Pila *solodigito);

int sumarprimeros(Pila *sumar);

void conjuntos(Pila *a, Pila *b, Pila *c);

void ordenarcresiente(Pila *cresiente, Pila *cresiente2, Pila *ordenadafinal);

int sietebis (Pila *resivida, Pila *mayores);

void menorbis (Pila *ordenada, Pila *retornada);

void insertarpila(Pila *origen, int *numero);

void ordenarinsetar(Pila *desordenada);

int main ()
{
    Pila origen;
    Pila tem;
    Pila abajo;
    int mazo;
    int comparartotal;
    int verificarpares;
    int decimal = 5;
    int sumasdeprimeros;

    inicpila(&origen);
    inicpila(&tem);
    inicpila(&abajo);

    apilar(&origen, 7);
    apilar(&origen, 2);
    apilar(&origen, 8);
    apilar(&origen, 1);
    apilar(&origen, 9);

    // apilar(&tem, 2);
    //apilar(&tem, 5);
    //apilar(&tem, 6);
    //apilar(&tem, 8);

    // apilar(&abajo, 6);
    // apilar(&abajo, 7);
    //apilar(&abajo, 8);
    // apilar(&abajo, 9);


//    //bajarprimero (&origen,&tem,&abajo);
//    //pilamazo(&origen,&tem, &abajo);
//    mazo = compararcantidad(&tem, &abajo);
//    printf("%d\n", mazo);

    //  comparartotal = coamparartotal(&tem, &abajo);
    //  printf("%d\n", comparartotal);

    // modelotope(&origen, &tem);

    //modelototal(&origen, &tem);

    //menormayor(&origen,&tem,&abajo);


    //verificarpares = paroimpar(&origen);
    // printf("%d",verificarpares);


    //decimal = pilaadecimal(&origen);
    //printf("%d",decimal);

    // sumasdeprimeros = sumarprimeros (&origen);
    // printf("%d",sumasdeprimeros);

    //conjuntos(&origen, &tem, &abajo);

    //ordenarcresiente(&origen, &tem, &abajo);

    //sietebis (&origen, &tem);

    // menorbis (&origen, &tem);

    //insertarpila(&origen, &decimal, &tem);

    ordenarinsetar(&origen);

    return 0;
}


void bajarprimero (Pila *arriba,Pila *inter,Pila *base)
{

    apilar ((inter),desapilar(arriba));

    while (!pilavacia (arriba))
    {
        apilar((base),desapilar(arriba));
    }

    apilar ((arriba),desapilar(inter));

    while (!pilavacia (base))
    {
        apilar((arriba),desapilar(base));
    }

    mostrar(arriba);
}

void pilamazo(Pila *mazo,Pila *jug1, Pila *jug2)
{
    int flag = 1;

    do
    {
        while(!pilavacia(mazo) && flag == 1)
        {
            flag = -1;
            apilar((jug1), desapilar(mazo));
        }


        while(!pilavacia(mazo) && flag == -1)
        {
            flag = 1;
            apilar((jug2), desapilar(mazo));
        }
    }

    while(!pilavacia(mazo));

    mostrar(mazo);
    mostrar(jug1);
    mostrar(jug2);

    while (!pilavacia(jug1))
    {
        apilar((mazo), desapilar(jug1));
    }

    while (!pilavacia(jug1))
    {
        apilar((mazo), desapilar(jug2));
    }
    printf("%d", flag);
}

int compararcantidad(Pila *a,Pila *b)
{
    int flago = 0;

    while(!pilavacia(a) && !pilavacia(b))
    {
        desapilar(a);
        desapilar(b);
    }

    if (pilavacia(a))
    {
        flago = 1;
    }
    else if (pilavacia(b))
    {
        flago= -1;
    }
    if (pilavacia(a) && pilavacia(b))
    {
        flago = 0;
    }

    mostrar(a);
    mostrar(b);

    while (!pilavacia(a))
    {
        desapilar(a);
    }

    while (!pilavacia(b))
    {
        desapilar(b);
    }

    return flago;
}


int coamparartotal(Pila *com, Pila *dol)
{
    int flag1 = 0;

    while( !pilavacia(com) && !pilavacia(dol) && tope(com) == tope(dol) )
    {
        desapilar(com);
        desapilar(dol);
    }

    flag1=(pilavacia(com) && pilavacia(dol));

    mostrar(com);
    mostrar(dol);

    while (!pilavacia(com))
    {
        desapilar(com);
    }

    while (!pilavacia(dol))
    {
        desapilar(dol);
    }

    return flag1;

}

void modelotope(Pila *mod, Pila *dada)
{
    Pila aux1;
    int valor;

    inicpila(&aux1);

    if (!pilavacia(mod))
    {
        valor = tope(mod);

        while(!pilavacia(dada))
        {

            if (tope(dada) == valor)
            {
                desapilar(dada);
            }
            else apilar(&aux1,desapilar(dada));
        }

        while(!pilavacia(&aux1))
        {
            apilar(dada,desapilar(&aux1));
        }
    }
}

// Hacer una función que reciba una pila MODELO (vacía o no)
//y elimine de la pila DADA todos los elementos
//que existan en la pila MODELO.

void modelototal(Pila *mod2, Pila *dada2)
{
    Pila aux1;
    Pila aux2;
    int valor;

    inicpila(&aux1);
    inicpila(&aux2);

    while(!pilavacia(mod2))
    {
        valor = tope(mod2);

        while(!pilavacia(dada2))
        {
            if (tope(dada2) == valor)
            {
                desapilar(dada2);
            }
            else apilar(&aux1,desapilar(dada2));

        }
        while(!pilavacia(&aux1))
        {
            apilar(dada2, desapilar(&aux1));
        }

        apilar(&aux2, desapilar(mod2));
    }
    while(!pilavacia(&aux2))
    {
        apilar(mod2, desapilar(&aux2));
    }
}
//Hacer una función que reciba por parámetro una Pila y un valor elegido por el
//usuario del sistema. La función debe pasar a la pila MAYORES los elementos de
//la pila que sean mayores o iguales a dicho valor elegido, y a la pila MENORES
//los elementos que sean menores. Como el retorno de la función es único, las
//pilas MAYORES Y MENORES deberán ser ingresadas como parámetros por
//referencia, o una de las Pilas deberá ser retornada y la otra modificada por medio
//de puntero. La Pila original debe quedar con todos sus elementos.

void menormayor(Pila *base, Pila *may, Pila *men)
{
    Pila baseaux;

    inicpila(&baseaux);
    int valor;
    int elegido;

    printf("Escribe vlaor elegido: ");
    scanf("%d", &elegido);

    while(!pilavacia(base))
    {
        valor = desapilar(base);

        if(valor >= elegido)
        {
            apilar(may, valor);
        }
        else
        {
            apilar(men, valor);
        }

        apilar(&baseaux, valor);

    }
    while (!pilavacia(&baseaux))
    {
        apilar(base, desapilar(&baseaux));
    }

}

// Hacer una función que reciba una Pila y determine si la cantidad de elementos de
//la misma es par o impar. La función deberá retornar 0 o 1, y en el Main se
//evaluará este resultado para informar al usuario si la pila es par o impar. El
//ejercicio debe resolverse SIN CONTAR los elementos de las Pilas.

int paroimpar(Pila *paridad)
{
    Pila aux;
    int verificador = 1;// designamos 1 para par y 0 para impar

    inicpila(&aux);


    while (!pilavacia(paridad))
    {
        apilar(&aux, desapilar(paridad));

        verificador = !verificador;
    }

    while(!pilavacia(&aux))
    {
        apilar(paridad, desapilar(&aux));
    }

    return verificador;
}

//9) Hacer una función que reciba una pila con números de un solo dígito (ello es
//responsabilidad de quien usa el programa) y que transforme esos dígitos en un
//número decimal.


int pilaadecimal(Pila *solodigito)
{
    Pila aux;
    int numero = 0;
    int valor = 0;

    inicpila(&aux);

    while(!pilavacia(solodigito))
    {
        valor = desapilar(solodigito);
        numero = (numero * 10) + valor;
        apilar(&aux, valor);
    }
    while(!pilavacia(&aux))
    {
        apilar(solodigito, desapilar(&aux));
    }

    return numero;
}

//10)Hacer una función que sume los dos primeros elementos de una pila (tope y
//anterior), y retorne la suma, sin alterar el contenido de la pila.

int sumarprimeros(Pila *sumar)
{
    Pila aux;
    int sumando = 0;
    int valor = 0;
    int i = 0;

    inicpila(&aux);

    while(!pilavacia(sumar)&& i<2)
    {
        valor = desapilar(sumar);
        sumando = sumando + valor;
        apilar(&aux, valor);
        i++;
    }
    while(!pilavacia(&aux))
    {
        apilar(sumar, desapilar(&aux));
    }

    return sumando;

}
//12)Hacer una función que reciba por parámetro dos pilas A y B que simulan conjuntos
//(cada conjunto no tiene elementos repetidos sobre sí mismo). La función debe
//calcular en la pila C la operación de unión (es decir: la Pila C debe contener todos
//los elementos que estén en la Pila A o en la Pila B, pero los que se encuentren en
//ambas deben apilarse solo una vez). Deberá retornarse la Pila C o usar puntero
//  ºpara modificar la misma

void conjuntos(Pila *a, Pila *b, Pila *c)
{
    Pila auxa;
    Pila auxb;
    Pila auxc;
    int valor;
    int valor2;
    int validar = 0;

    inicpila(&auxa);
    inicpila(&auxb);
    inicpila(&auxc);

    while(!pilavacia(a))
    {
        valor = desapilar(a);
        apilar(&auxa, valor);

        while (!pilavacia(b))
        {
            validar = 0;
            valor2 = desapilar(b);

            if (valor == valor2)
            {
                validar = 1;
            }

            apilar(&auxb, valor2);

            if (validar == 0)
            {
                apilar(&auxc, valor2);
            }

        }

        apilar(&auxc, valor);
    }

    while (!pilavacia(&auxb))
    {
        apilar(b, desapilar(&auxb));
    }
    while (!pilavacia(&auxa))
    {
        apilar(a, desapilar(&auxa));
    }

    while (!pilavacia(&auxc))
    {
        apilar(c, desapilar(&auxc));
    }

    mostrar (a);
    mostrar (b);
    mostrar (c);
}

//13)Hacer una función que reciba dos pilas ordenadas en forma creciente y pase los
//elementos de las mismas a otra pila también ordenada en forma creciente
//(ORDENADAFINAL). Deberá retornarse la Pila ORDENADAFINAL o usar puntero
//para modificar la misma.

void ordenarcresiente(Pila *cresiente, Pila *cresiente2, Pila *ordenadafinal)
{
    Pila x;
    int valor;

    inicpila(&x);


    while(!pilavacia(cresiente2))
    {
        valor = desapilar(cresiente2);

        if(valor < tope(cresiente))
        {
            apilar(&x, desapilar(cresiente));
            apilar(cresiente2, valor);
        }
        else
            apilar(cresiente, valor);

    }
    while (!pilavacia(cresiente))
    {
        apilar(&x, desapilar(cresiente));
    }
    while (!pilavacia(&x))
    {
        apilar(ordenadafinal, desapilar(&x));
    }



    mostrar (ordenadafinal);
}



//14)Utilizando la función del punto 7 de buscar, eliminar y retornar el menor de una Pila
//de la guía número 2 (Funciones con Pilas), hacer una función que reciba una Pila
//por parámetro, genere una nueva Pila ordenada, utilizando cada dato extraído de la
//Pila recibida por parámetro y la retorne.

int sietebis (Pila *resivida, Pila *mayores)
{
    Pila aux;
    int menor;

    inicpila(&aux);

    menor = desapilar(resivida);

    while(!pilavacia(resivida))
    {
        //menor = desapilar(resivida);

        if (menor > tope(resivida))
        {
            apilar(&aux, menor);
            menor = desapilar(resivida);
        }
        else
            apilar(&aux, desapilar(resivida));

    }
    while(!pilavacia(&aux))
    {
        apilar(mayores, desapilar(&aux));
    }

    return menor;
}


void menorbis (Pila *ordenada, Pila *retornada)
{
    Pila aux;
    int menor;
    inicpila(&aux);

    while (!pilavacia(ordenada))
    {
        menor = sietebis(ordenada, &aux);

        apilar(retornada, menor);

        while (!pilavacia(&aux))
        {
            apilar(ordenada, desapilar(&aux));
        }

    }

    mostrar(retornada);
}

//15)Utilizando la función del punto 8 de insertar un dato en orden en una pila de la guía
//número 2 (Funciones con Pilas), hacer una función que reciba una Pila por
//parámetro, genere una nueva Pila ordenada, insertando cada dato desapilado de la
//Pila recibida por parámetro y la retorne

void insertarpila(Pila *origen, int *numero)
{
Pila aux;

inicpila(&aux);

    while(!pilavacia(origen) && tope(origen) < *numero)
    {
        apilar(&aux, desapilar(origen));
    }

    apilar(origen, *numero);

    while (!pilavacia(&aux))
    {
        apilar(origen, desapilar(&aux));
    }

}

void ordenarinsetar(Pila *desordenada)
{
    int valor;


    Pila aux;

    inicpila(&aux);

    while (!pilavacia(desordenada))
    {
        valor = desapilar(desordenada);
        insertarpila(&aux, &valor);
    }

    while (!pilavacia(&aux))
    {
        apilar(desordenada, desapilar(&aux));
    }

}
