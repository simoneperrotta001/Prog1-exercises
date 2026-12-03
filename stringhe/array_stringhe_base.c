/*
 * ================================================================
 *        PROGRAMMAZIONE I - ESERCITAZIONE ARRAY DI STRINGHE
 * ================================================================
 *
 * ESERCIZIO 1 - ARRAY DI STRINGHE
 *
 * Siano dati:
 *
 * - Un array "parole" contenente n stringhe, ciascuna lunga
 *   al massimo 20 caratteri.
 *
 * - Un array di caratteri "chiave" di dimensione m.
 *   ATTENZIONE: chiave NON e' una stringa, quindi non e'
 *   terminato dal carattere '\0'.
 *
 * RICHIESTA 1:
 *
 * Scrivere una funzione conta_char() che riceva una stringa s
 * e un carattere c e restituisca quante volte c compare in s.
 *
 * RICHIESTA 2:
 *
 * Scrivere una funzione C che riempia un vettore out di n interi,
 * passato come parametro.
 *
 * In ogni cella out[i] deve essere memorizzato il numero totale
 * di occorrenze, nella stringa parole[i], dei caratteri di chiave.
 *
 * Scrivere e utilizzare obbligatoriamente conta_char().
 *
 * RICHIESTA 3:
 *
 * Scrivere una funzione min_pos() che, date due stringhe s1 e s2,
 * costruisca una nuova stringa r.
 *
 * In ogni posizione r[i] deve essere inserito il carattere minore
 * secondo l'ordine ASCII tra s1[i] e s2[i].
 *
 * La funzione deve fermarsi alla lunghezza della stringa piu'
 * corta.
 *
 * Fare un esempio di chiamata applicando min_pos() alla prima
 * e all'ultima parola.
 *
 * Calcolare la complessita' temporale T e spaziale S.
 *
 * ESEMPIO:
 *
 * parole = {"casa", "rosso", "gatto", "mare"}
 *
 * chiave = {'a', 's', 'o'}
 *
 * out = {3, 4, 2, 1}
 *
 * min_pos("casa", "mare") = "cara"
 *
 * ================================================================
 */


#include <stdio.h>              // Libreria per printf()

#define MAXL 21                 // 20 caratteri + terminatore '\0'


// ================================================================
// PROTOTIPI DELLE FUNZIONI
// ================================================================

int conta_char(const char s[], char c);                         // Conta le occorrenze di un carattere in una stringa

void punteggio(char parole[][MAXL], int n,
               const char chiave[], int m, int out[]);           // Calcola le occorrenze delle chiavi per ogni parola

void min_pos(const char s1[], const char s2[], char r[]);        // Costruisce la stringa con i caratteri minori


// ================================================================
// MAIN
// ================================================================

int main(void) {                                                // Inizio del programma principale

    char parole[4][MAXL] = {"casa", "rosso", "gatto", "mare"};       // Matrice di 4 stringhe, ognuna con massimo 20 caratteri

    char chiave[3] = {'a', 's', 'o'};                             // Array di 3 caratteri, NON terminato da '\0'

    int n = 4, m = 3;                                           // n = numero di parole, m = numero di caratteri chiave

    char r[MAXL];                                               // Array che conterra' la stringa prodotta da min_pos()

    int out[4];                                                 // Vettore di output con una cella per ogni parola


    // ------------------------------------------------------------
    // RICHIESTA 1 E 2 - CONTEGGIO DELLE OCCORRENZE
    // ------------------------------------------------------------

    punteggio(parole, n, chiave, m, out);                        // Richiama la funzione che riempie il vettore out

    printf("\nVettore delle occorrenze:\n");                    // Messaggio di intestazione

    for (int i = 0; i < n; i++) {                                // Scorre tutte le n celle del vettore out
        printf("%d ", out[i]);                                   // Stampa il conteggio relativo alla parola i
    }                                                           // Fine ciclo

    printf("\n");                                               // Va a capo


    // ------------------------------------------------------------
    // RICHIESTA 3 - CONFRONTO POSIZIONALE TRA DUE STRINGHE
    // ------------------------------------------------------------

    min_pos(parole[0], parole[n - 1], r);                        // Confronta la prima e l'ultima parola

    printf("\nStringa ottenuta con min_pos(): %s\n", r);        // Visualizza la stringa risultante

    printf("\n");                                               // Stampa una riga vuota

    return 0;                                                   // Termina correttamente il programma
}                                                               // Fine main



// ================================================================
// FUNZIONE 1 - CONTA_CHAR()
// ================================================================

int conta_char(const char s[], char c) {                        // Riceve una stringa e un carattere da cercare
                                                                // Array per contare le occorrenze di ogni carattere
    int cont = 0;                                               // Inizializza il contatore delle occorrenze

    for (int i = 0; s[i] != '\0'; i++) {                         // Scorre la stringa fino al terminatore
        if (s[i] == c) {                                        // Verifica se il carattere corrente e' uguale a c
            cont++;                                            // Incrementa il contatore quando trova una corrispondenza
        }                                                       // Fine if
    }                                                           // Fine for

    return cont;                                                // Restituisce il numero di occorrenze
}                                                               // Fine funzione



// ================================================================
// FUNZIONE 2 - PUNTEGGIO()
// ================================================================

void punteggio(char parole[][MAXL], int n,
               const char chiave[], int m, int out[]) {         // Riceve parole, chiave, dimensioni e vettore di output

    for (int i = 0; i < n; i++) {                               // Scorre le n parole dell'array

        out[i] = 0;                                             // Azzera il conteggio della parola corrente

        for (int j = 0; j < m; j++) {                            // Scorre tutti i caratteri dell'array chiave

            out[i] += conta_char(parole[i], chiave[j]);          // Conta le occorrenze della chiave j nella parola i
        }                                                       // Fine ciclo sui caratteri chiave

    }                                                          // Fine ciclo sulle parole
}                                                               // Fine funzione



// ================================================================
// FUNZIONE 3 - MIN_POS() 
// ================================================================

void min_pos(const char s1[], const char s2[], char r[]) {      // Riceve due stringhe e il vettore risultato

    int i;                                                      // Indice utilizzato per scorrere le stringhe

    for (i = 0; s1[i] != '\0' && s2[i] != '\0'; i++) {            // Continua finche' entrambe le stringhe hanno caratteri

        r[i] = (s1[i] <= s2[i]) ? s1[i] : s2[i];                 // Sceglie il carattere minore secondo l'ordine ASCII

    }                                                           // Fine ciclo

    r[i] = '\0';                                                // Inserisce il terminatore per rendere r una stringa valida
}                                                               // Fine funzione


/*
 * ================================================================
 * COMPLESSITA'
 * ================================================================
 *
 * L = lunghezza massima di una stringa
 * n = numero di parole
 * m = numero di caratteri chiave
 *
 * conta_char():
 *   Tempo: O(L)
 *   Spazio aggiuntivo: O(1)
 *
 * punteggio():
 *   Tempo: O(n * m * L)
 *   Spazio aggiuntivo: O(1)
 *   Il vettore out richiede O(n), ma e' allocato nel main.
 *
 * min_pos():
 *   Tempo: O(min(|s1|, |s2|))
 *   Spazio aggiuntivo: O(1)
 *   La stringa r e' allocata nel main e richiede O(L).
 *
 * ================================================================
 */