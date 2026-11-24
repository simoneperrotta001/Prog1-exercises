/*
 * ESERCIZIO 2 (AVANZATO) - RICERCA DI PAROLE (pagine 5-7)
 * Traccia: data una matrice di caratteri 5x5, cercare le parole
 * "ricci" e "cielo" e riportare l'indice della riga che contiene
 * ciascuna parola. Se assente, stampare "password errata".
 * Le slide mostrano il confronto con notazione a puntatore;
 * qui si confronta anche la notazione standard.
 * Si considera una parola di esattamente cinque caratteri per riga.
 */
#include <stdio.h>                         // Stampa dei risultati
#define N 5                                // Righe e colonne della matrice

int ricerca_standard(char a[][N], const char parola[N]); // Prototipo accesso standard
int ricerca_puntatori(const char *pa, const char parola[N]); // Prototipo accesso puntatori
void mostra_ricerca(const char *metodo, const char *nome, int indice); // Prototipo output

int main(void) {                           // Inizio main
    char a[N][N] = {                       // Matrice di cinque parole lunghe cinque
        {'f','i','o','r','e'},              // Riga 0: fiore
        {'v','e','n','t','o'},              // Riga 1: vento
        {'p','i','a','n','o'},              // Riga 2: piano
        {'r','i','c','c','i'},              // Riga 3: ricci
        {'m','o','n','d','o'}               // Riga 4: mondo
    };                                     // Fine matrice
    char ricci[N] = {'r','i','c','c','i'};   // Prima parola da cercare
    char cielo[N] = {'c','i','e','l','o'};   // Seconda parola da cercare
    mostra_ricerca("Standard", "ricci", ricerca_standard(a, ricci)); // Ricerca della prima parola
    mostra_ricerca("Puntatori", "ricci", ricerca_puntatori(&a[0][0], ricci)); // Stessa ricerca a puntatori
    mostra_ricerca("Standard", "cielo", ricerca_standard(a, cielo)); // Ricerca della seconda parola
    mostra_ricerca("Puntatori", "cielo", ricerca_puntatori(&a[0][0], cielo)); // Stessa ricerca a puntatori
    return 0;                              // Fine programma
}                                          // Fine main

int ricerca_standard(char a[][N], const char parola[N]) { // Confronta le righe
    for (int i = 0; i < N; i++) {         // Seleziona una riga
        int uguale = 1;                   // Presume corrispondenza completa
        for (int j = 0; j < N; j++) {     // Confronta ogni carattere
            if (a[i][j] != parola[j]) {  // Verifica eventuale differenza
                uguale = 0;              // Segna che la parola è diversa
                break;                   // Interrompe il confronto corrente
            }                             // Fine if
        }                                 // Fine confronto caratteri
        if (uguale) return i;             // Restituisce la riga trovata
    }                                     // Fine scansione righe
    return -1;                            // Segnala parola assente
}                                         // Fine funzione

int ricerca_puntatori(const char *pa, const char parola[N]) { // Confronta tramite puntatore
    for (int i = 0; i < N; i++) {         // Seleziona una riga
        int uguale = 1;                   // Presume corrispondenza
        for (int j = 0; j < N; j++) {     // Confronta i caratteri
            if (*(pa + i * N + j) != *(parola + j)) { // Accede con puntatori
                uguale = 0;              // Segna mancata corrispondenza
                break;                   // Interrompe il confronto
            }                             // Fine if
        }                                 // Fine confronto riga
        if (uguale) return i;             // Restituisce l'indice della riga
    }                                     // Fine righe
    return -1;                            // Non trovata
}                                         // Fine funzione

void mostra_ricerca(const char *metodo, const char *nome, int indice) { // Stampa esito
    if (indice >= 0) {                    // Parola trovata
        printf("%s - %s: riga %d\n", metodo, nome, indice); // Stampa riga
    } else {                              // Parola non trovata
        printf("%s - %s: password errata\n", metodo, nome); // Stampa messaggio richiesto
    }                                     // Fine if
}                                         // Fine funzione
