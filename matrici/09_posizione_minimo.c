/*
 * ESERCIZIO 4 - POSIZIONE DEL MINIMO (pagina 22)
 * Traccia: data una matrice 5x5, restituire gli indici di riga
 * e colonna dell'elemento minimo. Nell'esempio il minimo è 1
 * e si trova alla posizione i=2, j=4 (indici da zero).
 * Nel PDF è presente la traccia; soluzione aggiunta qui.
 */
#include <stdio.h>                              // Stampa risultati
#define N 5                                     // Numero righe e colonne
void posizione_minimo(int a[][N], int *riga, int *colonna); // Prototipo: due output puntatore

int main(void) {                               // Programma principale
    int a[N][N] = {                            // Matrice dell'esercizio
        {6,7,8,9,10},                          // Riga 0
        {11,12,13,14,15},                      // Riga 1
        {100,20,3,4,1},                        // Riga 2
        {16,17,18,19,20},                      // Riga 3
        {21,22,23,24,25}                       // Riga 4
    };                                         // Fine matrice
    int i, j;                                 // Indici da calcolare
    posizione_minimo(a, &i, &j);               // Passa gli indirizzi per ricevere i risultati
    printf("\nMinimo: %d\n", a[i][j]);        // Stampa il valore minimo
    printf("Posizione: i = %d, j = %d\n", i, j); // Stampa coordinate
    return 0;                                  // Fine programma
}                                              // Fine main

void posizione_minimo(int a[][N], int *riga, int *colonna) { // Funzione con due puntatori
    int minimo = a[0][0];                     // Valore minimo provvisorio
    *riga = 0;                                // Inizializza indice riga
    *colonna = 0;                             // Inizializza indice colonna
    for (int i = 0; i < N; i++) {             // Scorre le righe
        for (int j = 0; j < N; j++) {         // Scorre le colonne
            if (a[i][j] < minimo) {          // Trova un minimo più piccolo
                minimo = a[i][j];            // Aggiorna il minimo
                *riga = i;                   // Salva indice della riga
                *colonna = j;                // Salva indice della colonna
            }                                 // Fine if
        }                                     // Fine colonne
    }                                         // Fine righe
}                                             // Fine funzione
