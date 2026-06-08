#include <stdio.h>
#include <string.h>
#include "funciones.h"

int main (int argc, char *argv[]) {
    Libreria libros[10]={0};
    int opc, opc2 = 0;

    do
    {
        opc = menu();
        switch (opc)
        {
        case 1:
            registrarLibro (libros);
            break;
        case 2:
            tabla (libros);
            break;        
        case 3:
            idBuscar (libros);
            break;
        case 4:
            cambiarEstado (libros);
            break;
        case 5:
            eliminarLibro (libros);
            break;        
        default:
            break;
        }

        printf ("Desea usar otra opcion? (1:SI/0:NO)\n>> ");
        opc2 = validarEnteroRango (0, 1);
    } while (opc2 != 0);
    return 0;
}