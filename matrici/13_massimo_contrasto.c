/*
 * ESERCIZIO - MASSIMO CONTRASTO (pagine 28-30 e 35-37)
 * Traccia: trasformare un'immagine in scala di grigi (0..255)
 * in bianco e nero puro: valori 0..127 diventano 0, valori
 * 128..255 diventano 255. La trasformazione avviene in-place.
 * Le slide presentano la funzione ma non i dati della foto:
 * qui viene inizializzata una foto dimostrativa 3x4.
 */
#include <stdio.h>                            // Funzioni di stampa
#define MAX 256                               // Ampiezza massima delle righe
#define R 3                                   // Righe effettive
#define C 4                                   // Colonne effettive
void max_contrasto_immagine(short foto[][MAX], int n, int m); // Prototipo contrasto
void stampa_immagine(short foto[][MAX], int n, int m); // Prototipo stampa

int main(void) {                             // Programma principale
    short foto[R][MAX] = {                   // Matrice dei pixel di esempio
        {0, 50, 127, 255},                  // Riga 0
        {30, 90, 180, 220},                 // Riga 1
        {10, 100, 150, 250}                 // Riga 2
    };                                       // Fine inizializzazione
    printf("\nImmagine originale:\n");     // Intestazione
    stampa_immagine(foto, R, C);             // Mostra pixel originari
    max_contrasto_immagine(foto, R, C);      // Applica la soglia di contrasto
    printf("\nMassimo contrasto:\n");      // Intestazione
    stampa_immagine(foto, R, C);             // Mostra pixel trasformati
    return 0;                                // Fine programma
}                                            // Fine main

void max_contrasto_immagine(short foto[][MAX], int n, int m) { // Trasformazione
    for (int i = 0; i < n; i++) {           // Scorre righe
        for (int j = 0; j < m; j++) {       // Scorre colonne
            if (foto[i][j] <= 127) {       // Pixel nella metà bassa della scala
                foto[i][j] = 0;            // Assegna nero
            } else {                       // Pixel da 128 a 255
                foto[i][j] = 255;          // Assegna bianco
            }                              // Fine if
        }                                   // Fine colonne
    }                                       // Fine righe
}                                           // Fine funzione

void stampa_immagine(short foto[][MAX], int n, int m) { // Stampa pixel
    for (int i = 0; i < n; i++) {           // Scorre righe
        for (int j = 0; j < m; j++) {       // Scorre colonne
            printf("%4hd", foto[i][j]);    // Stampa valore di un pixel
        }                                   // Fine colonne
        printf("\n");                      // Va alla riga seguente
    }                                       // Fine righe
}                                           // Fine funzione
