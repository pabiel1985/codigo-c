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


int main ()
{
Pila origen;
Pila tem;
Pila abajo;
inicpila(&origen);
inicpila(&tem);
inicpila(&abajo);
bajarprimero (&origen,&tem,&abajo);


    return 0;
}
void bajarprimero (Pila *arriba,Pila *inter,Pila *base)
{

    apilar (inter,desapilar(arriba));

    while (!pilavacia (arriba) )
    {
        apilar(base,desapilar(arriba));
    }
    apilar (arriba,desapilar(inter));

    while (!pilavacia (base) )
    {
        apilar(arriba,desapilar(base));
    };








}



