/*
 * ESERCIZIO 3 - MASSIMO PER RIGA E COLONNA (pagina 21)
 * Traccia: data una matrice 5x5, produrre un vettore con il
 * massimo di ogni riga e uno con il massimo di ogni colonna.
 * Attesi: righe {10,15,100,20,25}; colonne {100,22,23,24,25}.
 * Nel PDF è presente la traccia; soluzione aggiunta qui.
 */
#include <stdio.h>                             // Stampa
#define N 5                                    // Dimensione matrice
void massimi(int a[][N], int mr[], int mc[]); // Prototipo calcolo
void stampa(const char *nome, int v[]);       // Prototipo stampa

int main(void) {                              // Main
    int a[N][N] = {                           // Input delle slide
        {6,7,8,9,10},                         // Riga 0
        {11,12,13,14,15},                     // Riga 1
        {100,20,1,3,4},                       // Riga 2
        {16,17,18,19,20},                     // Riga 3
        {21,22,23,24,25}                      // Riga 4
    };                                        // Fine matrice
    int mr[N], mc[N];                         // Vettori dei massimi
    massimi(a, mr, mc);                       // Calcolo
    stampa("Massimi per riga", mr);           // Risultati delle righe
    stampa("Massimi per colonna", mc);        // Risultati delle colonne
    return 0;                                 // Fine programma
}                                             // Fine main

void massimi(int a[][N], int mr[], int mc[]) { // Cerca i massimi
    for (int i = 0; i < N; i++) {            // Inizializza ciascuna riga
        mr[i] = a[i][0];                     // Primo elemento come massimo provvisorio
    }                                        // Fine righe
    for (int j = 0; j < N; j++) {            // Inizializza ciascuna colonna
        mc[j] = a[0][j];                     // Primo elemento come massimo provvisorio
    }                                        // Fine colonne
    for (int i = 0; i < N; i++) {            // Scorre tutte le righe
        for (int j = 0; j < N; j++) {        // Scorre tutte le colonne
            if (a[i][j] > mr[i]) mr[i] = a[i][j]; // Aggiorna massimo della riga
            if (a[i][j] > mc[j]) mc[j] = a[i][j]; // Aggiorna massimo della colonna
        }                                    // Fine colonne
    }                                        // Fine righe
}                                            // Fine funzione

void stampa(const char *nome, int v[]) {      // Stampa il vettore
    printf("%s: {", nome);                   // Stampa titolo
    for (int i = 0; i < N; i++) {            // Scorre elementi
        printf("%d%s", v[i], i < N - 1 ? ", " : ""); // Stampa con separatore
    }                                        // Fine ciclo
    printf("}\n");                         // Fine stampa
}                                            // Fine funzione
