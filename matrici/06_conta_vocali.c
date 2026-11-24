/*
 * ESERCIZIO 1 - VOCALI PER RIGA E COLONNA (pagine 18-19)
 * Traccia: data la matrice 5x5 di caratteri di esempio,
 * contare le vocali in ogni riga e in ogni colonna.
 * Output atteso: righe {3,2,3,2,2}, colonne {0,5,2,0,5}.
 * La soluzione delle slide è resa indipendente e completa.
 */
#include <stdio.h>                           // Input/output
#define N 5                                  // Lato della matrice

int vocale(char c);                         // Prototipo test vocale
void conta_vocali(char a[][N], int righe[], int colonne[]); // Prototipo conteggio
void stampa_vettore(const char *titolo, int v[], int n); // Prototipo stampa

int main(void) {                            // Programma principale
    char a[N][N] = {                        // Matrice del PDF
        {'f','i','o','r','i'},               // fi ori
        {'v','e','n','t','o'},               // vento
        {'p','i','a','n','o'},               // piano
        {'r','i','c','c','i'},               // ricci
        {'m','o','n','d','o'}                // mondo
    };                                      // Fine matrice
    int righe[N] = {0}, colonne[N] = {0};   // Vettori dei risultati
    conta_vocali(a, righe, colonne);        // Esegue entrambi i conteggi
    stampa_vettore("Vocali per riga", righe, N); // Stampa primo vettore
    stampa_vettore("Vocali per colonna", colonne, N); // Stampa secondo vettore
    return 0;                               // Fine main
}                                           // Fine main

int vocale(char c) {                        // Verifica se c è una vocale
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'; // 1 se vocale
}                                           // Fine funzione

void conta_vocali(char a[][N], int righe[], int colonne[]) { // Conta vocali
    for (int i = 0; i < N; i++) {          // Scorre le righe
        for (int j = 0; j < N; j++) {      // Scorre le colonne
            if (vocale(a[i][j])) {        // Verifica la cella corrente
                righe[i]++;               // Incrementa il totale della riga
                colonne[j]++;             // Incrementa il totale della colonna
            }                              // Fine if
        }                                  // Fine colonne
    }                                      // Fine righe
}                                          // Fine funzione

void stampa_vettore(const char *titolo, int v[], int n) { // Stampa risultati
    printf("%s: {", titolo);              // Intestazione
    for (int i = 0; i < n; i++) {          // Scorre vettore
        printf("%d%s", v[i], (i < n - 1) ? ", " : ""); // Stampa elemento e separatore
    }                                      // Fine ciclo
    printf("}\n");                       // Chiude la stampa
}                                          // Fine funzione
