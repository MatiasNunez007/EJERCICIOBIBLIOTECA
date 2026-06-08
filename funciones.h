typedef struct
{
    int ID;
    char titulo[100];
    char autor [50];
    int fecha;
    char estado;
}Libreria;

void leerCadena (char *cadena, int n);
int validarEnteroRango (int a, int b);
int menu();
void registrarLibro (Libreria *libros);
void tabla (Libreria *libros);
void idBuscar (Libreria *libros);
void eliminarLibro (Libreria *libros);
void cambiarEstado (Libreria *libros);