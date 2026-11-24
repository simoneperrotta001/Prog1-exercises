/*
 * ESERCIZIO - MEDIA DI OGNI RIGA DA TASTIERA (pagine 12-15)
 * Traccia: acquisire una matrice 2D di tipo double con numero
 * di righe e colonne scelto dall'utente, calcolare e stampare
 * la media di ogni riga e visualizzare la matrice.
 * Nel PDF compare un main con la stessa struttura; sono aggiunte
 * le definizioni delle funzioni di visualizzazione mancanti.
 */
#include <stdio.h>                          // Funzioni di input e output
#define MAX 100                             // Numero massimo di righe e colonne

void visualizza_a2DD(double a[][MAX], int n, int m); // Prototipo stampa matrice
void visualizza_aD(double a[], int n); // Prototipo stampa medie

int main(void) {                           // Inizio main
    double a[MAX][MAX], media_riga[MAX];   // Matrice e vettore delle medie
    int n, m;                             // Dimensioni effettive
    do {                                  // Ripete fino a valore valido
        printf("Numero di righe (1-100): "); // Richiede righe
        scanf("%d", &n);                   // Legge righe
    } while (n < 1 || n > MAX);           // Verifica intervallo
    do {                                  // Ripete fino a valore valido
        printf("Numero di colonne (1-100): "); // Richiede colonne
        scanf("%d", &m);                   // Legge colonne
    } while (m < 1 || m > MAX);           // Verifica intervallo
    for (int i = 0; i < n; i++) {         // Scorre le righe
        for (int j = 0; j < m; j++) {     // Scorre le colonne
            printf("a[%d][%d]: ", i, j);  // Chiede la cella corrente
            scanf("%lf", &a[i][j]);        // Acquisisce un double
        }                                 // Fine colonne
    }                                     // Fine righe
    for (int i = 0; i < n; i++) {         // Calcola la media di ogni riga
        double somma = 0.0;               // Inizializza somma riga corrente
        for (int j = 0; j < m; j++) {     // Scorre le colonne
            somma += a[i][j];             // Somma la cella corrente
        }                                 // Fine colonne
        media_riga[i] = somma / m;         // Memorizza la media
    }                                     // Fine calcolo medie
    printf("\nLe medie delle %d righe:\n", n); // Intestazione
    visualizza_aD(media_riga, n);         // Mostra le medie
    printf("\nLa matrice e':\n");       // Intestazione matrice
    visualizza_a2DD(a, n, m);             // Mostra la matrice
    return 0;                             // Fine corretta
}                                         // Fine main

void visualizza_aD(double a[], int n) {   // Stampa un vettore di double
    for (int i = 0; i < n; i++) {         // Visita ogni elemento
        printf("Riga %d: %.2f\n", i, a[i]); // Stampa una media
    }                                     // Fine ciclo
}                                         // Fine funzione

void visualizza_a2DD(double a[][MAX], int n, int m) { // Stampa la matrice
    for (int i = 0; i < n; i++) {         // Visita le righe
        for (int j = 0; j < m; j++) {     // Visita le colonne
            printf("%.2f\t", a[i][j]);   // Stampa una cella
        }                                 // Fine colonne
        printf("\n");                     // Va alla riga successiva
    }                                     // Fine righe
}                                         // Fine funzione
