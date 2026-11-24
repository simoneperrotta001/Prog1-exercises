/*
 * ESERCIZIO 1 - SOMMA DEGLI ELEMENTI DI UNA MATRICE (pagine 2-4)
 * Traccia: calcolare la somma degli elementi di una matrice 2D con
 * due funzioni distinte, una con accesso standard a[i][j] e una
 * con notazione a puntatore. Confrontare i risultati.
 * Soluzione ricostruita dalle funzioni presenti nelle slide.
 */
#include <stdio.h>                        // Libreria per stampare i risultati
#define COLONNE 3                          // Dimensione fisica di ogni riga

int somma_standard(int a[][COLONNE], int righe, int colonne); // Prototipo: notazione standard
int somma_puntatori(int *pa, int colonne_fisiche, int righe, int colonne); // Prototipo: puntatori

int main(void) {                           // Programma principale
    int matrice[2][COLONNE] = {{9, 8, 7}, {6, 5, 4}}; // Matrice di esempio del PDF
    int righe = 2, colonne = 3;            // Dimensioni effettive della matrice
    int somma1, somma2;                    // Risultati delle due funzioni
    somma1 = somma_standard(matrice, righe, colonne); // Somma con a[i][j]
    somma2 = somma_puntatori(&matrice[0][0], COLONNE, righe, colonne); // Somma con *(pa + ...)
    printf("\nSomma standard: %d\n", somma1); // Stampa il primo risultato
    printf("Somma puntatori: %d\n", somma2); // Stampa il secondo risultato
    if (somma1 == somma2) {                // Controlla che i risultati siano uguali
        printf("I risultati coincidono.\n"); // Messaggio di successo
    } else {                               // Caso in cui i risultati differiscono
        printf("I risultati NON coincidono.\n"); // Messaggio di errore
    }                                      // Fine del confronto
    return 0;                              // Fine corretta del programma
}                                          // Fine main

int somma_standard(int a[][COLONNE], int righe, int colonne) { // Riceve la matrice
    int somma = 0;                       // Inizializza l'accumulatore
    for (int i = 0; i < righe; i++) {    // Scorre le righe
        for (int j = 0; j < colonne; j++) { // Scorre le colonne
            somma += a[i][j];            // Aggiunge la cella corrente
        }                                 // Fine colonne
    }                                     // Fine righe
    return somma;                         // Restituisce il totale
}                                         // Fine funzione

int somma_puntatori(int *pa, int colonne_fisiche, int righe, int colonne) { // Riceve il primo int
    int somma = 0;                       // Inizializza l'accumulatore
    for (int i = 0; i < righe; i++) {    // Scorre le righe
        for (int j = 0; j < colonne; j++) { // Scorre le colonne
            somma += *(pa + colonne_fisiche * i + j); // Accesso mediante aritmetica dei puntatori
        }                                 // Fine colonne
    }                                     // Fine righe
    return somma;                         // Restituisce il totale
}                                         // Fine funzione
