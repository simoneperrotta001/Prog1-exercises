/*
 * ================================================================
 *       PROGRAMMAZIONE I - ESERCITAZIONE ARRAY DI STRINGHE
 * ================================================================
 *
 * ESERCIZIO 2 - ANALISI E TRASFORMAZIONE DI STRINGHE
 *              CON LE FUNZIONI DI STRING.H
 *
 * Sia dato un array "parole" contenente n stringhe,
 * ciascuna lunga al massimo 20 caratteri.
 *
 * RICHIESTA 1:
 *
 * Scrivere una funzione conta_vocali() che riceva una stringa
 * e restituisca il numero totale di vocali minuscole presenti.
 *
 * Utilizzare strlen() per conoscere la lunghezza della stringa
 * e strchr() per verificare se un carattere e' una vocale.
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
 * Individuare inoltre la prima e l'ultima parola e confrontarle
 * tramite strcmp(), mostrando il risultato nel main.
 *
 * RICHIESTA 3:
 *
 * Scrivere una funzione inverti_stringa() che, data una
 * stringa s, costruisca una nuova stringa r contenente
 * i caratteri di s in ordine inverso.
 *
 * Utilizzare strlen() e strcpy().
 *
 * Applicare inverti_stringa() all'ultima parola dell'array.
 *
 * Scrivere inoltre una funzione unisci_stringhe() che
 * concateni la prima e l'ultima parola, separate da uno
 * spazio, utilizzando strcpy() e strcat().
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
 * unisci_stringhe("casa", "mare") = "casa mare"
 *
 * strcmp("casa", "mare") < 0
 *
 * ================================================================
 */


#include <stdio.h>                           // Libreria per printf()
#include <string.h>                          // Libreria per strlen(), strchr(), strcpy(), strcat(), strcmp()

#define MAXL 21                              // Massimo 20 caratteri + '\0'
#define MAXRIS 42                            // 20 + 1 spazio + 20 + '\0'


// ================================================================
// PROTOTIPI DELLE FUNZIONI
// ================================================================

int conta_vocali(const char s[]);            // Conta le vocali con strlen() e strchr()

void analizza_parole(char parole[][MAXL],
                     int n, int out[]);      // Riempie il vettore dei conteggi

void inverti_stringa(const char s[],
                     char r[]);             // Costruisce la stringa invertita

void unisci_stringhe(const char s1[],
                     const char s2[],
                     char risultato[]);     // Concatena due stringhe con uno spazio


// ================================================================
// MAIN
// ================================================================

int main(void) {                                          // Inizio del programma

    char parole[4][MAXL] = {                              // Dichiara un array di 4 stringhe
        "casa",                                           // Prima stringa
        "rosso",                                          // Seconda stringa
        "gatto",                                          // Terza stringa
        "mare"                                            // Quarta stringa
    };

    int n = 4;                                            // Numero di stringhe

    int out[4];                                           // Vettore dei conteggi delle vocali

    char r[MAXL];                                         // Stringa contenente la parola invertita

    char risultato[MAXRIS];                               // Stringa contenente la concatenazione

    int confronto;                                        // Risultato del confronto tra stringhe


    // ------------------------------------------------------------
    // RICHIESTA 1 E 2 - CONTEGGIO DELLE VOCALI
    // ------------------------------------------------------------

    analizza_parole(parole, n, out);                      // Calcola le vocali di ogni parola

    printf("\nNumero di vocali per parola:\n");          // Intestazione dei risultati

    for (int i = 0; i < n; i++) {                         // Scorre tutte le parole

        printf("%s: %d\n", parole[i], out[i]);             // Stampa parola e relativo conteggio

    }                                                    // Fine ciclo

    printf("\n");                                        // Stampa una riga vuota


    // ------------------------------------------------------------
    // RICHIESTA 2 - CONFRONTO TRA PRIMA E ULTIMA PAROLA
    // ------------------------------------------------------------

    confronto = strcmp(parole[0], parole[n - 1]);         // Confronta la prima e l'ultima parola

    if (confronto < 0) {                                 // Verifica se la prima precede l'ultima

        printf("La prima parola precede l'ultima.\n");   // Stampa il risultato

    }
    else if (confronto > 0) {                            // Verifica se la prima segue l'ultima

        printf("La prima parola segue l'ultima.\n");     // Stampa il risultato

    }
    else {                                              // Caso in cui le parole sono uguali

        printf("La prima e l'ultima parola sono uguali.\n");

    }                                                   // Fine if


    // ------------------------------------------------------------
    // RICHIESTA 3 - INVERSIONE DELL'ULTIMA STRINGA
    // ------------------------------------------------------------

    inverti_stringa(parole[n - 1], r);                   // Inverte l'ultima parola

    printf("\nStringa originale: %s\n", parole[n - 1]);  // Stampa la parola originale

    printf("Stringa invertita: %s\n", r);                 // Stampa la parola invertita


    // ------------------------------------------------------------
    // RICHIESTA 3 - CONCATENAZIONE DELLE STRINGHE
    // ------------------------------------------------------------

    unisci_stringhe(parole[0], parole[n - 1], risultato); // Unisce la prima e l'ultima parola

    printf("\nStringa concatenata: %s\n", risultato);    // Stampa la concatenazione

    printf("\n");                                        // Riga vuota

    return 0;                                            // Termina il programma

}                                                       // Fine main



// ================================================================
// FUNZIONE 1 - CONTA_VOCALI()
// ================================================================

int conta_vocali(const char s[]) {                      // Riceve una stringa

    int cont = 0;                                       // Inizializza il contatore

    int lunghezza = (int)strlen(s);                     // Calcola il numero di caratteri della stringa

    for (int i = 0; i < lunghezza; i++) {                // Scorre tutti i caratteri della stringa

        if (strchr("aeiou", s[i]) != NULL) {             // Cerca il carattere corrente tra le vocali

            cont++;                                     // Incrementa il contatore se trova una vocale

        }                                               // Fine if

    }                                                   // Fine ciclo

    return cont;                                        // Restituisce il numero di vocali

}                                                       // Fine funzione



// ================================================================
// FUNZIONE 2 - ANALIZZA_PAROLE()
// ================================================================

void analizza_parole(char parole[][MAXL],
                     int n, int out[]) {                // Riceve parole, numero e vettore di output

    for (int i = 0; i < n; i++) {                        // Scorre tutte le parole

        out[i] = conta_vocali(parole[i]);                // Richiama conta_vocali() sulla parola corrente

    }                                                   // Fine ciclo

}                                                       // Fine funzione



// ================================================================
// FUNZIONE 3 - INVERTI_STRINGA()
// ================================================================

void inverti_stringa(const char s[], char r[]) {        // Riceve la stringa originale e il risultato

    char copia[MAXL];                                   // Array temporaneo per copiare la stringa

    strcpy(copia, s);                                   // Copia la stringa originale nell'array temporaneo

    int lunghezza = (int)strlen(copia);                 // Calcola la lunghezza della copia

    for (int i = 0; i < lunghezza; i++) {                // Scorre tutte le posizioni della stringa

        r[i] = copia[lunghezza - 1 - i];                 // Copia i caratteri in ordine inverso

    }                                                   // Fine ciclo

    r[lunghezza] = '\0';                                // Inserisce il terminatore della nuova stringa

}                                                       // Fine funzione



// ================================================================
// FUNZIONE 4 - UNISCI_STRINGHE()
// ================================================================

void unisci_stringhe(const char s1[],
                     const char s2[],
                     char risultato[]) {                // Riceve due stringhe e il vettore risultato

    strcpy(risultato, s1);                              // Copia la prima stringa nel risultato

    strcat(risultato, " ");                             // Aggiunge uno spazio alla fine

    strcat(risultato, s2);                              // Aggiunge la seconda stringa alla fine

}                                                       // Fine funzione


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
 *   Spazio aggiuntivo: O(L), per la copia temporanea.
 *   La stringa risultato r e' allocata nel main.
 *
 * unisci_stringhe():
 *   Tempo: O(L1 + L2)
 *   Spazio aggiuntivo: O(1)
 *   Il vettore risultato e' allocato nel main.
 *
 * strcmp() nel main:
 *   Tempo: O(min(L1, L2) + 1) nel caso peggiore.
 *   Spazio aggiuntivo: O(1).
 *
 * ================================================================
 */