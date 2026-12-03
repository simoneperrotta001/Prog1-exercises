/*
 * ================================================================
 *       PROGRAMMAZIONE I - ESERCITAZIONE SULLE STRINGHE
 * ================================================================
 *
 * ESERCIZIO - FUNZIONI DELLA LIBRERIA STRING.H
 *
 * Si considerino due stringhe s1 e s2, ciascuna di lunghezza
 * massima pari a 20 caratteri.
 *
 * RICHIESTA 1:
 *
 * Scrivere una funzione analizza_stringhe() che riceva le due
 * stringhe e restituisca, tramite parametri puntatore, le loro
 * lunghezze utilizzando la funzione strlen().
 *
 * RICHIESTA 2:
 *
 * Scrivere una funzione crea_stringa() che riceva s1 e s2
 * e costruisca una terza stringa risultato, ottenuta
 * concatenando s1 e s2 con uno spazio tra le due.
 *
 * Utilizzare obbligatoriamente strcpy() e strcat().
 *
 * RICHIESTA 3:
 *
 * Scrivere una funzione confronta_stringhe() che riceva
 * due stringhe e restituisca il risultato del confronto
 * lessicografico tramite strcmp().
 *
 * Implementare un main() completo che acquisisca le stringhe,
 * richiami tutte le funzioni e visualizzi i risultati.
 *
 * Calcolare le complessita' temporali T e spaziali S.
 *
 * ESEMPIO:
 *
 * s1 = "ciao"
 * s2 = "mondo"
 *
 * lunghezza s1 = 4
 * lunghezza s2 = 5
 *
 * risultato = "ciao mondo"
 *
 * strcmp("ciao", "mondo") < 0
 *
 * ================================================================
 */


#include <stdio.h>                      // Libreria per printf() e scanf()
#include <string.h>                     // Libreria per strlen(), strcpy(), strcat(), strcmp()

#define MAXL 21                         // Massimo 20 caratteri + '\0'
#define MAXRIS 42                       // 20 + 1 spazio + 20 caratteri + '\0'


// ================================================================
// PROTOTIPI DELLE FUNZIONI
// ================================================================

void analizza_stringhe(const char s1[], const char s2[],
                       int *lung1, int *lung2);       // Calcola le lunghezze

void crea_stringa(const char s1[], const char s2[],
                  char risultato[]);                  // Concatena le stringhe

int confronta_stringhe(const char s1[], const char s2[]); // Confronta le stringhe


// ================================================================
// MAIN
// ================================================================

int main(void) {                                      // Inizio programma

    char s1[MAXL];                                    // Prima stringa, massimo 20 caratteri
    char s2[MAXL];                                    // Seconda stringa, massimo 20 caratteri
    char risultato[MAXRIS];                           // Stringa contenente la concatenazione

    int lung1, lung2;                                 // Lunghezze delle due stringhe
    int confronto;                                    // Risultato restituito da strcmp()


    // ------------------------------------------------------------
    // ACQUISIZIONE DELLE STRINGHE
    // ------------------------------------------------------------

    printf("Inserisci la prima stringa: ");          // Richiede la prima stringa
    scanf("%20s", s1);                                // Legge al massimo 20 caratteri

    printf("Inserisci la seconda stringa: ");        // Richiede la seconda stringa
    scanf("%20s", s2);                                // Legge al massimo 20 caratteri


    // ------------------------------------------------------------
    // RICHIESTA 1 - LUNGHEZZA DELLE STRINGHE
    // ------------------------------------------------------------

    analizza_stringhe(s1, s2, &lung1, &lung2);        // Passa gli indirizzi delle lunghezze

    printf("\nLunghezza prima stringa: %d\n", lung1); // Visualizza la lunghezza di s1
    printf("Lunghezza seconda stringa: %d\n", lung2); // Visualizza la lunghezza di s2


    // ------------------------------------------------------------
    // RICHIESTA 2 - CONCATENAZIONE DELLE STRINGHE
    // ------------------------------------------------------------

    crea_stringa(s1, s2, risultato);                  // Costruisce la stringa concatenata

    printf("\nStringa concatenata: %s\n", risultato); // Visualizza il risultato


    // ------------------------------------------------------------
    // RICHIESTA 3 - CONFRONTO TRA STRINGHE
    // ------------------------------------------------------------

    confronto = confronta_stringhe(s1, s2);          // Richiama la funzione di confronto

    if (confronto < 0) {                             // Controlla se s1 precede s2
        printf("\nLa prima stringa precede la seconda.\n");
    }
    else if (confronto > 0) {                        // Controlla se s1 segue s2
        printf("\nLa prima stringa segue la seconda.\n");
    }
    else {                                          // Caso in cui le stringhe sono uguali
        printf("\nLe due stringhe sono uguali.\n");
    }

    printf("\n");                                   // Riga vuota

    return 0;                                       // Termina il programma

}                                                   // Fine main



// ================================================================
// FUNZIONE 1 - ANALIZZA_STRINGHE()
// ================================================================

void analizza_stringhe(const char s1[], const char s2[],
                       int *lung1, int *lung2) {     // Riceve due stringhe e due puntatori

    *lung1 = (int)strlen(s1);                       // Memorizza la lunghezza di s1 nella variabile del main

    *lung2 = (int)strlen(s2);                       // Memorizza la lunghezza di s2 nella variabile del main

}                                                   // Fine funzione



// ================================================================
// FUNZIONE 2 - CREA_STRINGA()
// ================================================================

void crea_stringa(const char s1[], const char s2[],
                  char risultato[]) {                // Riceve due stringhe e il vettore risultato

    strcpy(risultato, s1);                          // Copia s1 dentro risultato

    strcat(risultato, " ");                         // Aggiunge uno spazio alla fine

    strcat(risultato, s2);                          // Aggiunge s2 alla fine di risultato

}                                                   // Fine funzione



// ================================================================
// FUNZIONE 3 - CONFRONTA_STRINGHE()
// ================================================================

int confronta_stringhe(const char s1[], const char s2[]) { // Riceve due stringhe

    return strcmp(s1, s2);                               // Restituisce il risultato del confronto

}                                                         // Fine funzione


/*
 * ================================================================
 * COMPLESSITA'
 * ================================================================
 *
 * L1 = lunghezza della prima stringa
 * L2 = lunghezza della seconda stringa
 *
 * analizza_stringhe():
 *   Tempo: O(L1 + L2)
 *   Spazio aggiuntivo: O(1)
 *
 * crea_stringa():
 *   Tempo: O(L1 + L2)
 *   Spazio aggiuntivo: O(1)
 *   Il vettore risultato richiede O(L1 + L2)
 *   ma e' allocato nel main.
 *
 * confronta_stringhe():
 *   Tempo: O(min(L1, L2) + 1) nel caso peggiore
 *   Spazio aggiuntivo: O(1)
 *
 * ================================================================
 */