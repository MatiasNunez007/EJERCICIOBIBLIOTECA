#include <stdio.h>
#include <string.h>
#include "funciones.h"

void leerCadena (char *cadena, int n){
    int len;
    fgets(cadena, n, stdin);
    len = strlen (cadena)-1;
    if (cadena[len] == '\n')
    {
        cadena[len] = '\0';
    }
}

int validarEnteroRango (int a, int b){
    int aux, num;
    do
    {
        aux = scanf ("%d", &num);
        while (getchar() != '\n');
        if (aux != 1 || num < a || num > b)
        {
            printf("Incorrecto, reingrese: ");
        }
    } while (aux != 1 || num < a || num > b);
    return num;
}

int menu(){
    int opc;
    printf ("---SISTEMA LIBRERIA---\n");
    printf ("1. REGISTRAR LIBRO\n");
    printf ("2. LISTA DE LIBROS\n");
    printf ("3. DETALLES DE LIBRO\n");
    printf ("4. CAMBIAR ESTADO LIBRO\n");
    printf ("5. ELIMINAR LIBRO\n");
    printf (">> ");
    opc = validarEnteroRango (1, 5);
    return opc;
}

void registrarLibro (Libreria *libros){
    int indice = -1;
    for (int i = 0; i < 10; i++)
    {
        if ((libros+i)->ID == 0)
        {
            indice = i;
            break;
        }
        
    }
    if (indice != -1)
    {
        Libreria *nuevoLibro = libros + indice;
        int idTemporal, yaExiste;
        printf("---REGISTRAR LIBRO--- \n");

        do {
            yaExiste = 0;
            printf("Ingrese el ID del libro : ");
            idTemporal = validarEnteroRango (1, 99999);
            
            for(int i = 0; i < 10; i++) {
                if((libros+i)->ID == idTemporal) {
                    printf("Error: El ID %d ya fue usado\n", idTemporal);
                    yaExiste = 1;
                    break;
                }
            }
        } while(yaExiste == 1);

        nuevoLibro->ID = idTemporal;

        printf("Ingrese el TITULO del libro: ");
        leerCadena (nuevoLibro->titulo, 100);
        printf("Ingrese el AUTOR del libro: ");
        leerCadena (nuevoLibro->autor, 50);
        printf("Ingrese la FECHA DE PUBLICACION del libro: ");
        nuevoLibro->fecha = validarEnteroRango(0, 2026);
        printf("Ingrese el ESTADO del libro (P:PRESTADO/D:DISPONIBLE): ");
        scanf (" %c", &nuevoLibro->estado);
    } else{
        printf("\nNo hay espacio en la biblioteca (MAX. 10)\n");
    }
}


void tabla (Libreria *libros){
    int cont = 0;
    printf("---REGISTRO DE LIBROS---\n");
    for (int i = 0; i < 10; i++)
    {
        Libreria *actual = libros + i;
        if (actual->ID != 0)
        {
            cont++;
            printf("--------------------------\n");
            printf("ID: %-8d NOMBRE: %-25s\n", actual->ID, actual->titulo);
        }
    }
    if (cont == 0)
    {
        printf("No se han registrado libros\n");
    }
    
}

void idBuscar (Libreria *libros){
    int idBuscar, find = 0;
    printf("REGISTRO DE LIBROS\n");
    printf("Ingrese el ID del libro: ");
    idBuscar = validarEnteroRango (1, 99999);

    for (int i = 0; i < 10; i++)
    {
        Libreria *actual = libros + i;
        if (actual->ID != 0 && actual->ID == idBuscar)
        {
            printf("\nID: %d\nTITULO: %s\nAUTOR: %s\nFECHA: %d\nESTADO: %c\n", actual->ID, actual->titulo, actual->autor, actual->fecha, actual->estado);
            find = 1;
        }
    }
    if (find == 0)
    {
        printf("No se encontro el ID: %d\n", idBuscar);
    }
    
}

void eliminarLibro (Libreria *libros){
    int idBuscar, find = 0;
    printf("ELIMINAR LIBRO\n");
    printf("Ingrese el ID del libro: ");
    idBuscar = validarEnteroRango (1, 99999);

    for (int i = 0; i < 10; i++)
    {
        Libreria *actual = libros + i;
        if (actual->ID != 0 && actual->ID == idBuscar)
        {
            printf("Libro %d eliminado con exito\n", idBuscar);
            actual->ID = 0;
            find = 1;
        }
    }
    if (find == 0)
    {
        printf("No se encontro el ID: %d\n", idBuscar);
    }
}

void cambiarEstado (Libreria *libros){
    int idBuscar, find = 0;
    printf("ESTADO LIBRO\n");
    printf("Ingrese el ID del libro: ");
    idBuscar = validarEnteroRango (1, 99999);

    for (int i = 0; i < 10; i++)
    {
        Libreria *actual = libros + i;
        if (actual->ID != 0 && actual->ID == idBuscar)
        {
            char estadoTemp[15];
            if (actual->estado == 'D' || actual->estado == 'd')
            {
                strcpy(estadoTemp, "DISPONIBLE");
            }else{
                strcpy(estadoTemp, "PRESTADO");
            }
            
            printf("Estado actual del libro: %s\n", estadoTemp);
            find = 1;

            int opc;            
            printf("Desea cambiar el estado del libro? (1:SI/0.NO)\n");
            opc = validarEnteroRango (0, 1);
            if (opc == 1)
            {
                printf("Ingrese el nuevo ESTADO del libro (P:PRESTADO/D:DISPONIBLE): ");
                scanf (" %c", &actual->estado);
            }
        }
    }
    if (find == 0)
    {
        printf("No se encontro el ID: %d\n", idBuscar);
    }
}