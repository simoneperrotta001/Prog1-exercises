/*
 * ================================================================
 *       PROGRAMMAZIONE I - ESERCITAZIONE ARRAY DI STRINGHE
 * ================================================================
 *
 * ESERCIZIO 2 - ANALISI E TRASFORMAZIONE DI STRINGHE
 *
 * Sia dato un array "parole" contenente n stringhe,
 * ciascuna lunga al massimo 20 caratteri.
 *
 * RICHIESTA 1:
 *
 * Scrivere una funzione conta_vocali() che riceva una stringa
 * e restituisca il numero totale di vocali minuscole presenti.
 *
 * RICHIESTA 2:
 *
 * Scrivere una funzione analizza_parole() che riceva l'array
 * di stringhe e riempia un vettore out di n interi.
 *
 * Ogni cella out[i] deve contenere il numero di vocali
 * presenti nella stringa parole[i].
 *
 * Utilizzare obbligatoriamente la funzione conta_vocali().
 *
 * RICHIESTA 3:
 *
 * Scrivere una funzione inverti_stringa() che, data una
 * stringa s, costruisca una nuova stringa r contenente
 * i caratteri di s in ordine inverso.
 *
 * Applicare inverti_stringa() all'ultima parola dell'array.
 *
 * Implementare un main() completo che richiami le funzioni.
 *
 * Calcolare le complessita' temporali T e spaziali S.
 *
 * ESEMPIO:
 *
 * parole = {"casa", "rosso", "gatto", "mare"}
 *
 * out = {2, 2, 2, 2}
 *
 * inverti_stringa("mare") = "eram"
 *
 * ================================================================
 */


#include <stdio.h>                      // Libreria per printf()

#define MAXL 21                         // Massimo 20 caratteri + '\0'


// ================================================================
// PROTOTIPI DELLE FUNZIONI
// ================================================================

int conta_vocali(const char s[]);       // Conta le vocali di una stringa

void analizza_parole(char parole[][MAXL],
                     int n, int out[]); // Riempie il vettore dei conteggi

void inverti_stringa(const char s[],
                     char r[]);        // Costruisce la stringa invertita


// ================================================================
// MAIN
// ================================================================

int main(void) {                                    // Inizio del programma

    char parole[4][MAXL] = {                        // Dichiara un array di 4 stringhe
        "casa",                                     // Prima stringa
        "rosso",                                    // Seconda stringa
        "gatto",                                    // Terza stringa
        "mare"                                      // Quarta stringa
    };

    int n = 4;                                      // Numero di stringhe

    int out[4];                                     // Vettore dei conteggi delle vocali

    char r[MAXL];                                   // Stringa che conterra' il risultato invertito


    // ------------------------------------------------------------
    // RICHIESTA 1 E 2 - CONTEGGIO DELLE VOCALI
    // ------------------------------------------------------------

    analizza_parole(parole, n, out);                // Calcola le vocali di ogni parola

    printf("\nNumero di vocali per parola:\n");    // Intestazione dei risultati

    for (int i = 0; i < n; i++) {                   // Scorre le parole e il vettore out

        printf("%s: %d\n", parole[i], out[i]);       // Stampa parola e relativo conteggio

    }                                              // Fine ciclo

    printf("\n");                                  // Riga vuota


    // ------------------------------------------------------------
    // RICHIESTA 3 - INVERSIONE DELL'ULTIMA STRINGA
    // ------------------------------------------------------------

    inverti_stringa(parole[n - 1], r);              // Inverte l'ultima parola

    printf("Stringa originale: %s\n",              // Stampa la parola originale
           parole[n - 1]);

    printf("Stringa invertita: %s\n", r);           // Stampa la stringa invertita

    printf("\n");                                  // Riga vuota

    return 0;                                      // Termina il programma

}                                                  // Fine del main



// ================================================================
// FUNZIONE 1 - CONTA_VOCALI()
// ================================================================

int conta_vocali(const char s[]) {                 // Riceve una stringa

    int cont = 0;                                  // Inizializza il contatore

    for (int i = 0; s[i] != '\0'; i++) {            // Scorre fino al terminatore

        if (s[i] == 'a' ||                         // Controlla se e' una a
            s[i] == 'e' ||                         // Oppure una e
            s[i] == 'i' ||                         // Oppure una i
            s[i] == 'o' ||                         // Oppure una o
            s[i] == 'u') {                         // Oppure una u

            cont++;                                // Incrementa il conteggio

        }                                          // Fine if

    }                                              // Fine for

    return cont;                                   // Restituisce il numero di vocali

}                                                  // Fine funzione



// ================================================================
// FUNZIONE 2 - ANALIZZA_PAROLE()
// ================================================================

void analizza_parole(char parole[][MAXL],
                     int n, int out[]) {           // Riceve parole, numero e vettore output

    for (int i = 0; i < n; i++) {                   // Scorre tutte le parole

        out[i] = conta_vocali(parole[i]);           // Conta le vocali della parola i

    }                                              // Fine ciclo sulle parole

}                                                  // Fine funzione



// ================================================================
// FUNZIONE 3 - INVERTI_STRINGA()
// ================================================================

void inverti_stringa(const char s[], char r[]) {   // Riceve la stringa originale e quella risultato

    int lunghezza = 0;                             // Inizializza la lunghezza

    // Calcolo della lunghezza della stringa
    while (s[lunghezza] != '\0') {                  // Continua fino al terminatore

        lunghezza++;                               // Incrementa la lunghezza

    }                                              // Fine while


    // Copia dei caratteri in ordine inverso
    for (int i = 0; i < lunghezza; i++) {           // Scorre tutte le posizioni

        r[i] = s[lunghezza - 1 - i];                // Copia il carattere dalla fine all'inizio

    }                                              // Fine for

    r[lunghezza] = '\0';                           // Inserisce il terminatore della nuova stringa

}                                                  // Fine funzione


/*
 * ================================================================
 * COMPLESSITA'
 * ================================================================
 *
 * L = lunghezza massima di una stringa
 * n = numero di parole
 *
 * conta_vocali():
 *   Tempo: O(L)
 *   Spazio aggiuntivo: O(1)
 *
 * analizza_parole():
 *   Tempo: O(n * L)
 *   Spazio aggiuntivo: O(1)
 *   Il vettore out richiede O(n), ma e' allocato nel main.
 *
 * inverti_stringa():
 *   Tempo: O(L)
 *   Spazio aggiuntivo: O(1)
 *   La stringa risultato r richiede O(L) ed e' allocata nel main.
 *
 * ================================================================
 */