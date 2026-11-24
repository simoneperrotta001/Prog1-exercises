/*
 * ESERCIZIO 2 - CONSONANTI PER RIGA E COLONNA (pagina 20)
 * Traccia: sulla matrice 5x5 di caratteri contare le consonanti
 * in ogni riga e colonna. Attesi: {2,3,2,3,3} per le righe e
 * {5,0,3,5,0} per le colonne.
 * Nel PDF è presente la traccia; implementazione completata qui.
 */
#include <stdio.h>                            // Per printf()
#define N 5                                   // Dimensione matrice

int consonante(char c);                      // Prototipo di verifica
void conta_consonanti(char a[][N], int righe[], int colonne[]); // Prototipo conteggio
void stampa(const char *nome, int a[]);      // Prototipo output

int main(void) {                             // Programma principale
    char a[N][N] = {                         // Matrice dell'esempio
        {'f','i','o','r','i'},                // Riga 0
        {'v','e','n','t','o'},                // Riga 1
        {'p','i','a','n','o'},                // Riga 2
        {'r','i','c','c','i'},                // Riga 3
        {'m','o','n','d','o'}                 // Riga 4
    };                                       // Fine matrice
    int cr[N] = {0}, cc[N] = {0};            // Risultati inizializzati
    conta_consonanti(a, cr, cc);             // Esegue il conteggio
    stampa("Consonanti per riga", cr);       // Mostra totali per riga
    stampa("Consonanti per colonna", cc);    // Mostra totali per colonna
    return 0;                                // Fine main
}                                            // Fine main

int consonante(char c) {                     // Riconosce una consonante latina minuscola
    int lettera = c >= 'a' && c <= 'z';     // Verifica che sia una lettera
    int vocale = c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'; // Verifica vocali
    return lettera && !vocale;              // Vera soltanto per consonanti
}                                            // Fine funzione

void conta_consonanti(char a[][N], int righe[], int colonne[]) { // Conta per riga/colonna
    for (int i = 0; i < N; i++) {           // Scorre righe
        for (int j = 0; j < N; j++) {       // Scorre colonne
            if (consonante(a[i][j])) {     // Controlla la lettera
                righe[i]++;                // Aggiorna conteggio riga
                colonne[j]++;              // Aggiorna conteggio colonna
            }                               // Fine if
        }                                   // Fine colonne
    }                                       // Fine righe
}                                           // Fine funzione

void stampa(const char *nome, int a[]) {    // Stampa vettore di N interi
    printf("%s: {", nome);                 // Intestazione
    for (int i = 0; i < N; i++) {           // Scorre valori
        printf("%d%s", a[i], i < N - 1 ? ", " : ""); // Stampa con virgole
    }                                       // Fine ciclo
    printf("}\n");                        // Fine riga
}                                           // Fine funzione
