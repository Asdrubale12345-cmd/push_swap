/*Modalità benchmark
Da fare
File consigliato: benchmark.c

Questa modalità si attiva con --bench.

Deve mostrare:
- Disordine iniziale, in percentuale con due cifre decimali.
- Nome della strategia utilizzata.
- Complessità teorica.
- Numero totale delle operazioni.
- Numero di ciascuna operazione: sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr.
Attenzione: il benchmark deve essere stampato su stderr, mentre le operazioni devono continuare a essere stampate su stdout.

Per questo sarà necessario aggiungere un sistema per contare le operazioni senza alterare l'output richiesto.
11. Main
Da fare
File: main.c

Il main dovrà coordinare tutto:
1. Controllare gli argomenti.
2. Riconoscere i selettori.
3. Inizializzare gli stack.
4. Controllare gli errori.
5. Assegnare gli indici.
6. Calcolare il disordine iniziale.
7. Selezionare la strategia.
8. Eseguire l'ordinamento.
9. Gestire il benchmark, se richiesto.
10. Liberare la memoria.
12. Test e controllo finale
Da fare
Dovrai testare:
Test	Cosa verificare
Stack già ordinato	Nessuna operazione inutile
Un solo numero	Nessun errore
Due numeri	Ordinamento corretto
Numeri negativi	Parsing corretto
Numeri duplicati	Error
Numeri fuori intervallo	Error
Input non numerico	Error
100 numeri casuali	Correttezza e prestazioni
500 numeri casuali	Correttezza e prestazioni
Tutti i selettori	Strategia corretta
--bench	Conteggi corretti su stderr
Inoltre dovrai verificare tutte le sequenze con il checker.
13. Makefile e README
Da fare / verificare
Makefile
- Compilare tutti i file.
- Creare l'eseguibile push_swap.
- Gestire all, clean, fclean, re.
- Evitare relink inutili.
- Compilare senza warning con -Wall -Wextra -Werror.
README.md
- Descrizione del progetto.
- Istruzioni di compilazione.
- Istruzioni di utilizzo.
- Spiegazione delle quattro strategie.
- Motivazione delle soglie adattive.
- Complessità di tempo e spazio.*/