/*
 * ESERCIZIO 5 - POSIZIONE DEL MASSIMO (pagina 23)
 * Traccia: data una matrice 5x5, restituire gli indici di riga
 * e colonna dell'elemento massimo. Nell'esempio il massimo è
 * 200 alla posizione i=3, j=4 (indici da zero).
 * Nel PDF è presente la traccia; soluzione aggiunta qui.
 */
#include <stdio.h>                             // Stampa
#define N 5                                    // Dimensione
void posizione_massimo(int a[][N], int *riga, int *colonna); // Prototipo

int main(void) {                              // Inizio main
    int a[N][N] = {                           // Matrice delle slide
        {6,7,8,9,10},                         // Riga 0
        {11,12,13,14,15},                     // Riga 1
        {10,20,3,4,1},                        // Riga 2
        {16,17,18,19,200},                    // Riga 3
        {21,22,23,24,25}                      // Riga 4
    };                                        // Fine matrice
    int i, j;                                // Indici di output
    posizione_massimo(a, &i, &j);             // Calcola la posizione del massimo
    printf("\nMassimo: %d\n", a[i][j]);      // Stampa massimo
    printf("Posizione: i = %d, j = %d\n", i, j); // Stampa coordinate
    return 0;                                 // Fine programma
}                                             // Fine main

void posizione_massimo(int a[][N], int *riga, int *colonna) { // Trova posizione
    int massimo = a[0][0];                   // Massimo provvisorio
    *riga = 0;                               // Inizializza riga
    *colonna = 0;                            // Inizializza colonna
    for (int i = 0; i < N; i++) {            // Scorre righe
        for (int j = 0; j < N; j++) {        // Scorre colonne
            if (a[i][j] > massimo) {        // Individua massimo maggiore
                massimo = a[i][j];          // Aggiorna il massimo
                *riga = i;                  // Aggiorna riga
                *colonna = j;               // Aggiorna colonna
            }                                // Fine if
        }                                    // Fine colonne
    }                                        // Fine righe
}                                            // Fine funzione
