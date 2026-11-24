/*
 * ESERCIZIO - MEDIA DI OGNI RIGA E COLONNA (pagine 8-11)
 * Traccia: calcolare media di ogni riga e media di ogni colonna
 * di una matrice con accesso standard e con accesso a puntatore.
 * Le slide mostrano entrambe le versioni delle funzioni.
 * Qui si usano accumulatori corretti inizializzati a zero e
 * dimensione delle colonne fissa pari a 4, come nell'esempio.
 */
#include <stdio.h>                          // Input/output
#define R 5                                 // Numero di righe di esempio
#define C 4                                 // Numero di colonne fisiche

void medie_standard(int a[][C], int righe, int colonne, double mr[], double mc[]); // Prototipo standard
void medie_puntatori(int *pa, int righe, int colonne, double mr[], double mc[]); // Prototipo puntatori
void stampa_vettore(const char *titolo, double a[], int n); // Prototipo stampa

int main(void) {                            // Programma principale
    int a[R][C] = {                         // Matrice delle slide
        {10,20,30,40},                     // Riga 0
        {11,12,13,14},                     // Riga 1
        {22,23,24,25},                     // Riga 2
        {100,99,0,1},                      // Riga 3
        {1,2,3,4}                          // Riga 4
    };                                      // Fine inizializzazione
    double medie_righe[R], medie_colonne[C]; // Risultati dei calcoli
    printf("\nNOTAZIONE STANDARD\n");    // Intestazione del primo metodo
    medie_standard(a, R, C, medie_righe, medie_colonne); // Esegue il calcolo standard
    stampa_vettore("Media di ogni riga", medie_righe, R); // Visualizza risultati per riga
    stampa_vettore("Media di ogni colonna", medie_colonne, C); // Visualizza risultati per colonna
    printf("\nNOTAZIONE A PUNTATORE\n"); // Intestazione del secondo metodo
    medie_puntatori(&a[0][0], R, C, medie_righe, medie_colonne); // Esegue il calcolo a puntatore
    stampa_vettore("Media di ogni riga", medie_righe, R); // Visualizza risultati per riga
    stampa_vettore("Media di ogni colonna", medie_colonne, C); // Visualizza risultati per colonna
    return 0;                               // Fine main
}                                           // Fine main

void medie_standard(int a[][C], int righe, int colonne, double mr[], double mc[]) { // Funzione standard
    for (int i = 0; i < righe; i++) {       // Scorre ogni riga
        double somma = 0;                   // Azzera la somma della riga
        for (int j = 0; j < colonne; j++) { // Scorre le sue colonne
            somma += a[i][j];              // Somma la cella della riga
        }                                   // Fine colonne
        mr[i] = somma / colonne;            // Calcola la media della riga
    }                                       // Fine righe
    for (int j = 0; j < colonne; j++) {     // Scorre ogni colonna
        double somma = 0;                   // Azzera la somma della colonna
        for (int i = 0; i < righe; i++) {   // Scorre le righe
            somma += a[i][j];              // Somma la cella della colonna
        }                                   // Fine righe
        mc[j] = somma / righe;              // Calcola la media della colonna
    }                                       // Fine colonne
}                                           // Fine funzione

void medie_puntatori(int *pa, int righe, int colonne, double mr[], double mc[]) { // Funzione a puntatore
    for (int i = 0; i < righe; i++) {       // Seleziona la riga
        double somma = 0;                   // Azzera l'accumulatore
        for (int j = 0; j < colonne; j++) { // Scorre la riga
            somma += *(pa + i * C + j);    // Legge la cella con aritmetica dei puntatori
        }                                   // Fine colonne
        mr[i] = somma / colonne;            // Registra la media della riga
    }                                       // Fine righe
    for (int j = 0; j < colonne; j++) {     // Seleziona la colonna
        double somma = 0;                   // Azzera l'accumulatore
        for (int i = 0; i < righe; i++) {   // Scorre la colonna
            somma += *(pa + i * C + j);    // Legge la cella con puntatori
        }                                   // Fine righe
        mc[j] = somma / righe;              // Registra la media della colonna
    }                                       // Fine colonne
}                                           // Fine funzione

void stampa_vettore(const char *titolo, double a[], int n) { // Stampa un vettore
    printf("%s: ", titolo);                // Stampa l'etichetta
    for (int i = 0; i < n; i++) {          // Scorre i valori
        printf("%.2f ", a[i]);             // Stampa due decimali
    }                                       // Fine ciclo
    printf("\n");                          // Va a capo
}                                           // Fine funzione
