#include <stdio.h>
#include <string.h>
#include "libreria.h"

static Libro libros[MAX_LIBROS];
static int cantidadLibros = 0;
static float dineroCaja = 0.0f;

static void limpiarbuffer(void) {
    int caracter;

    while ((caracter = getchar()) != '\n' && caracter != EOF);
}

static int buscarlibro(int codigo) {
    int i;

    for (i = 0; i < cantidadLibros; i++) {
        if (libros[i].codigo == codigo) {
            return i;
        }
    }

    return -1;
}

void inicializarlibros(void) {
    cantidadLibros = 0;
    dineroCaja = 0.0f;
}

void registrarlibronuevo(void) {
    Libro nuevo;

    if (cantidadLibros >= MAX_LIBROS) {
        printf("No se pueden registrar mas libros.\n");
        return;
    }

    printf("Codigo del libro: ");
    if (scanf("%d", &nuevo.codigo) != 1) {
        printf("Codigo invalido.\n");
        limpiarbuffer();
        return;
    }

    if (buscarlibro(nuevo.codigo) != -1) {
        printf("Ya existe un libro con ese codigo.\n");
        limpiarbuffer();
        return;
    }

    limpiarbuffer();

    printf("Titulo: ");
    fgets(nuevo.titulo, sizeof(nuevo.titulo), stdin);
    nuevo.titulo[strcspn(nuevo.titulo, "\n")] = '\0';

    printf("Autor: ");
    fgets(nuevo.autor, sizeof(nuevo.autor), stdin);
    nuevo.autor[strcspn(nuevo.autor, "\n")] = '\0';

    printf("Precio: ");
    if (scanf("%f", &nuevo.precio) != 1 || nuevo.precio <= 0) {
        printf("Precio invalido.\n");
        limpiarbuffer();
        return;
    }

    printf("Cantidad inicial: ");
    if (scanf("%d", &nuevo.cantidad) != 1 || nuevo.cantidad < 0) {
        printf("Cantidad invalida.\n");
        limpiarbuffer();
        return;
    }

    limpiarbuffer();
    libros[cantidadLibros] = nuevo;
    cantidadLibros++;

    printf("Libro registrado correctamente.\n");
}

void venderlibro(void) {
    int codigo, cantidad, indice;

    printf("Ingrese el codigo del libro: ");
    if (scanf("%d", &codigo) != 1) {
        printf("Codigo invalido.\n");
        limpiarbuffer();
        return;
    }

    indice = buscarlibro(codigo);
    if (indice == -1) {
        printf("No existe un libro con ese codigo.\n");
        limpiarbuffer();
        return;
    }

    printf("Cantidad a vender: ");
    if (scanf("%d", &cantidad) != 1 || cantidad <= 0) {
        printf("Cantidad invalida.\n");
        limpiarbuffer();
        return;
    }

    if (cantidad > libros[indice].cantidad) {
        printf("Stock insuficiente. Disponible: %d.\n", libros[indice].cantidad);
        limpiarbuffer();
        return;
    }

    limpiarbuffer();
    libros[indice].cantidad -= cantidad;
    dineroCaja += libros[indice].precio * cantidad;

    printf("Venta realizada. Total: %.2f\n", libros[indice].precio * cantidad);
}

void ingresarmercaderia(void) {
    int codigo, cantidad, indice;

    printf("Ingrese el codigo del libro: ");
    if (scanf("%d", &codigo) != 1) {
        printf("Codigo invalido.\n");
        limpiarbuffer();
        return;
    }

    indice = buscarlibro(codigo);
    if (indice == -1) {
        printf("No existe un libro con ese codigo.\n");
        limpiarbuffer();
        return;
    }

    printf("Cantidad que ingresa: ");
    if (scanf("%d", &cantidad) != 1 || cantidad <= 0) {
        printf("Cantidad invalida.\n");
        limpiarbuffer();
        return;
    }

    limpiarbuffer();
    libros[indice].cantidad += cantidad;

    printf("Mercaderia ingresada correctamente.\n");
}

void ingresarcodigolibro(void) {
    int codigo, indice;

    printf("Ingrese el codigo del libro: ");
    if (scanf("%d", &codigo) != 1) {
        printf("Codigo invalido.\n");
        limpiarbuffer();
        return;
    }

    limpiarbuffer();
    indice = buscarlibro(codigo);

    if (indice == -1) {
        printf("No existe un libro con ese codigo.\n");
        return;
    }

    printf("Codigo: %d\n", libros[indice].codigo);
    printf("Titulo: %s\n", libros[indice].titulo);
    printf("Autor: %s\n", libros[indice].autor);
    printf("Precio: %.2f\n", libros[indice].precio);
    printf("Cantidad: %d\n", libros[indice].cantidad);
}

void verlistacompleta(void) {
    int i;

    if (cantidadLibros == 0) {
        printf("No hay libros registrados.\n");
        return;
    }

    printf("\nLISTA DE LIBROS\n");

    for (i = 0; i < cantidadLibros; i++) {
        printf("%d. Codigo: %d | %s | Autor: %s | Precio: %.2f | Stock: %d\n",
               i + 1,
               libros[i].codigo,
               libros[i].titulo,
               libros[i].autor,
               libros[i].precio,
               libros[i].cantidad);
    }
}

void cierrecaja(void) {
    printf("Dinero total vendido: %.2f\n", dineroCaja);
}