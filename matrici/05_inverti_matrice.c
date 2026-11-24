/*
 * ESERCIZIO 0 - INVERSIONE DI UNA MATRICE 5x5 (pagine 16-17)
 * Traccia: data una matrice 5x5 contenente i numeri da 1 a 25,
 * produrre una matrice b in cui righe e colonne sono percorse
 * al contrario: la prima cella diventa l'ultima e viceversa.
 * La soluzione originale è riorganizzata in una funzione autonoma.
 */
#include <stdio.h>                       // Per printf()
#define N 5                              // Dimensione fissa

void inverti(int a[][N], int b[][N]);   // Prototipo funzione di inversione
void stampa(int a[][N]);                // Prototipo stampa matrice

int main(void) {                        // Programma principale
    int a[N][N] = {                     // Matrice di input del PDF
        {1,2,3,4,5},                    // Riga 0
        {6,7,8,9,10},                   // Riga 1
        {11,12,13,14,15},               // Riga 2
        {16,17,18,19,20},               // Riga 3
        {21,22,23,24,25}                // Riga 4
    };                                  // Fine matrice
    int b[N][N];                        // Matrice destinazione
    inverti(a, b);                      // Crea la versione invertita
    printf("\nMatrice originale:\n"); // Intestazione
    stampa(a);                          // Stampa la matrice originale
    printf("\nMatrice invertita:\n"); // Intestazione
    stampa(b);                          // Stampa quella invertita
    return 0;                           // Fine programma
}                                       // Fine main

void inverti(int a[][N], int b[][N]) { // Calcola la matrice invertita
    for (int i = 0; i < N; i++) {      // Scorre righe di b
        for (int j = 0; j < N; j++) {  // Scorre colonne di b
            b[i][j] = a[N - 1 - i][N - 1 - j]; // Legge cella opposta di a
        }                              // Fine colonne
    }                                  // Fine righe
}                                       // Fine funzione

void stampa(int a[][N]) {              // Stampa righe e colonne
    for (int i = 0; i < N; i++) {      // Scorre righe
        for (int j = 0; j < N; j++) {  // Scorre colonne
            printf("%3d", a[i][j]);    // Stampa cella allineata
        }                              // Fine colonne
        printf("\n");                 // Termina la riga
    }                                  // Fine righe
}                                       // Fine funzione
