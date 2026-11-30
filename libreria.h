#ifndef LIBRERIA_H
#define LIBRERIA_H

#define MAX_LIBROS 100
#define CODIGO_SALIR 7

enum OpcionesMenu {
    OPCION_REGISTRAR = 1,
    OPCION_VENDER,
    OPCION_MERCADERIA,
    OPCION_CODIGO,
    OPCION_LISTA,
    OPCION_CIERRE,
    OPCION_SALIR
};

typedef struct {
    int codigo;
    char titulo[50];
    char autor[50];
    float precio;
    int cantidad;
} Libro;

void inicializarlibros(void);
void registrarlibronuevo(void);
void venderlibro(void);
void ingresarmercaderia(void);
void ingresarcodigolibro(void);
void verlistacompleta(void);
void cierrecaja(void);

#endif
