/*
 * ESERCIZIO 6 - MINIMO PER RIGA E COLONNA (pagina 24)
 * Traccia: data una matrice 5x5, produrre un vettore con il
 * minimo di ciascuna riga e un vettore con il minimo di ciascuna
 * colonna. Attesi: righe {6,11,1,16,21}, colonne {6,7,1,3,4}.
 * Nel PDF è presente la traccia; soluzione aggiunta qui.
 */
#include <stdio.h>                            // Output
#define N 5                                   // Dimensione
void minimi(int a[][N], int mr[], int mc[]); // Prototipo calcolo
void stampa(const char *nome, int v[]);      // Prototipo stampa

int main(void) {                             // Main
    int a[N][N] = {                          // Matrice dell'esempio
        {6,7,8,9,10},                        // Riga 0
        {11,12,13,14,15},                    // Riga 1
        {100,20,1,3,4},                      // Riga 2
        {16,17,18,19,20},                    // Riga 3
        {21,22,23,24,25}                     // Riga 4
    };                                       // Fine matrice
    int mr[N], mc[N];                        // Minimi per righe/colonne
    minimi(a, mr, mc);                       // Calcolo
    stampa("Minimi per riga", mr);           // Stampa minimi righe
    stampa("Minimi per colonna", mc);        // Stampa minimi colonne
    return 0;                                // Fine programma
}                                            // Fine main

void minimi(int a[][N], int mr[], int mc[]) { // Funzione calcolo minimi
    for (int i = 0; i < N; i++) {           // Inizializza ogni riga
        mr[i] = a[i][0];                    // Primo valore della riga
    }                                       // Fine righe
    for (int j = 0; j < N; j++) {           // Inizializza ogni colonna
        mc[j] = a[0][j];                    // Primo valore della colonna
    }                                       // Fine colonne
    for (int i = 0; i < N; i++) {           // Scorre righe
        for (int j = 0; j < N; j++) {       // Scorre colonne
            if (a[i][j] < mr[i]) mr[i] = a[i][j]; // Aggiorna minimo riga
            if (a[i][j] < mc[j]) mc[j] = a[i][j]; // Aggiorna minimo colonna
        }                                   // Fine colonne
    }                                       // Fine righe
}                                           // Fine funzione

void stampa(const char *nome, int v[]) {    // Stampa risultati
    printf("%s: {", nome);                 // Inizia stampa
    for (int i = 0; i < N; i++) {          // Scorre valori
        printf("%d%s", v[i], i < N - 1 ? ", " : ""); // Stampa singolo valore
    }                                       // Fine ciclo
    printf("}\n");                        // Fine stampa
}                                           // Fine funzione
