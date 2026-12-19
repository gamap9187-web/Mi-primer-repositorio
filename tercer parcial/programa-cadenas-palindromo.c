/*
 * Programa Cadenas
 * Programacion Estructurada 2023
 * Gamaliel Bautista Perez
 *
 * Programa en C que comprueba si una cadena introducida desde el
 * teclado es palindromo o no.
 *
 * Una cadena es palindromo cuando se lee igual de izquierda a
 * derecha que de derecha a izquierda. Para la comprobacion se
 * ignoran los espacios, los signos de puntuacion y la diferencia
 * entre mayusculas y minusculas.
 *
 * Nota sobre los acentos: el texto se lee en UTF-8. Las vocales
 * acentuadas (a, e, i, o, u con acento, y la u con dieresis) se
 * convierten a su vocal sin acento, y la ene se trata como "n",
 * de modo que los acentos no rompen la comprobacion. Cualquier
 * otro caracter multibyte se ignora.
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define TAMANO 256

/*
 * Convierte el segundo byte de una letra acentuada en UTF-8
 * (primer byte 0xC3) a su letra base en minuscula.
 * Devuelve '\0' si el byte no corresponde a una letra conocida.
 */
static char letra_base(unsigned char segundo_byte)
{
    switch (segundo_byte) {
        /* Minusculas: a, e, i, o, u con acento, u con dieresis, ene */
        case 0xA1: return 'a';
        case 0xA9: return 'e';
        case 0xAD: return 'i';
        case 0xB3: return 'o';
        case 0xBA: return 'u';
        case 0xBC: return 'u';
        case 0xB1: return 'n';
        /* Mayusculas: A, E, I, O, U con acento, U con dieresis, ENE */
        case 0x81: return 'a';
        case 0x89: return 'e';
        case 0x8D: return 'i';
        case 0x93: return 'o';
        case 0x9A: return 'u';
        case 0x9C: return 'u';
        case 0x91: return 'n';
        default:   return '\0';
    }
}

/*
 * Copia en "limpia" solo las letras y los digitos de "original",
 * en minusculas y sin acentos. Devuelve la longitud de "limpia".
 */
static int limpiar_cadena(const char *original, char *limpia)
{
    int i = 0; /* indice para recorrer la cadena original */
    int j = 0; /* indice para llenar la cadena limpia */

    while (original[i] != '\0') {
        unsigned char c = (unsigned char)original[i];

        if (c == 0xC3 && original[i + 1] != '\0') {
            /* Letra acentuada en UTF-8: se guarda su letra base. */
            char base = letra_base((unsigned char)original[i + 1]);
            if (base != '\0') {
                limpia[j] = base;
                j++;
            }
            i += 2;
        } else if (c < 128 && isalnum(c)) {
            /* Letra o digito ASCII: se guarda en minuscula. */
            limpia[j] = (char)tolower(c);
            j++;
            i++;
        } else {
            /* Espacios, puntuacion y demas caracteres: se ignoran. */
            i++;
        }
    }

    limpia[j] = '\0';
    return j;
}

int main(void)
{
    char cadena[TAMANO];
    char limpia[TAMANO];
    int longitud;
    int izquierda;
    int derecha;
    int es_palindromo = 1;

    printf("Introduce una cadena: ");

    if (fgets(cadena, TAMANO, stdin) == NULL) {
        printf("\nNo se pudo leer la cadena.\n");
        return 1;
    }

    /* Se quita el salto de linea que deja fgets al final. */
    cadena[strcspn(cadena, "\n")] = '\0';

    longitud = limpiar_cadena(cadena, limpia);

    if (longitud == 0) {
        printf("La cadena esta vacia.\n");
        return 0;
    }

    /*
     * Se comparan los caracteres desde los dos extremos hacia
     * el centro. Si alguna pareja no coincide, no es palindromo.
     */
    izquierda = 0;
    derecha = longitud - 1;

    while (izquierda < derecha) {
        if (limpia[izquierda] != limpia[derecha]) {
            es_palindromo = 0;
            break;
        }
        izquierda++;
        derecha--;
    }

    if (es_palindromo) {
        printf("\"%s\" es palindromo.\n", cadena);
    } else {
        printf("\"%s\" no es palindromo.\n", cadena);
    }

    return 0;
}
