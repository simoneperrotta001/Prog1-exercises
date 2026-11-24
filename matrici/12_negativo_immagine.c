/*
 * ESERCIZIO - NEGATIVO DI UN'IMMAGINE (pagine 25-27 e 32-34)
 * Traccia: un'immagine in scala di grigi è una matrice di short
 * con pixel fra 0 (nero) e 255 (bianco). Trasformare ciascun
 * pixel nel suo negativo tramite 255 - valore_originale.
 * Le slide presentano una foto 256x256 ma non ne inizializzano
 * il contenuto: qui si usa una piccola foto 3x4 dimostrativa.
 * NOTA: in una pagina del PDF compare '256 - pixel', incoerente
 * con i 256 livelli 0..255. Si usa 255 - pixel, come nella
 * definizione precedente del PDF.
 */
#include <stdio.h>                            // Funzioni di stampa
#define MAX 256                               // Numero massimo di colonne
#define R 3                                   // Righe effettive del nostro esempio
#define C 4                                   // Colonne effettive dell'esempio
void negativo_immagine(short foto[][MAX], int n, int m); // Prototipo negativo
void stampa_immagine(short foto[][MAX], int n, int m); // Prototipo stampa

int main(void) {                             // Inizio programma
    short foto[R][MAX] = {                   // Ogni riga ha spazio per MAX pixel
        {0, 50, 127, 255},                  // Riga 0
        {30, 90, 180, 220},                 // Riga 1
        {10, 100, 150, 250}                 // Riga 2
    };                                       // Fine foto dimostrativa
    printf("\nImmagine originale:\n");     // Intestazione
    stampa_immagine(foto, R, C);             // Mostra pixel originali
    negativo_immagine(foto, R, C);           // Modifica i pixel in-place
    printf("\nNegativo:\n");               // Intestazione
    stampa_immagine(foto, R, C);             // Mostra pixel negativi
    return 0;                                // Fine programma
}                                            // Fine main

void negativo_immagine(short foto[][MAX], int n, int m) { // Applica trasformazione
    for (int i = 0; i < n; i++) {           // Scorre righe di pixel
        for (int j = 0; j < m; j++) {       // Scorre colonne di pixel
            foto[i][j] = 255 - foto[i][j]; // Complemento rispetto al bianco
        }                                   // Fine colonne
    }                                       // Fine righe
}                                           // Fine funzione

void stampa_immagine(short foto[][MAX], int n, int m) { // Stampa matrice
    for (int i = 0; i < n; i++) {           // Scorre righe
        for (int j = 0; j < m; j++) {       // Scorre colonne
            printf("%4hd", foto[i][j]);    // Stampa pixel short
        }                                   // Fine colonne
        printf("\n");                      // Riga successiva
    }                                       // Fine righe
}                                           // Fine funzione
