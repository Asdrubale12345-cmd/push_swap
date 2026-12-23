*This project has been created as part of the 42 curriculum by fvaccaro, rpassann.*

# Push_swap

## Description

Push_swap è un progetto del cursus 42 scritto in C, il cui obiettivo è ordinare una sequenza di numeri interi utilizzando due stack (`a` e `b`) e un insieme limitato di operazioni.

Lo scopo è trovare una sequenza di istruzioni che ordini gli elementi dello stack `a` in ordine crescente, utilizzando il minor numero possibile di operazioni.

Il progetto permette di approfondire:
- Strutture dati e liste concatenate.
- Algoritmi di ordinamento.
- Complessità algoritmica.
- Gestione della memoria.
- Ottimizzazione delle operazioni.

## Instructions

### Compilation

Per compilare il progetto:

```bash
make
```

Per eliminare i file oggetto:

```bash
make clean
```

Per eliminare tutti i file generati:

```bash
make fclean
```

Per ricompilare da zero:

```bash
make re
```

### Execution

Il programma accetta una lista di numeri interi come argomenti.

```bash
./push_swap 4 67 3 87 23
```

È possibile selezionare uno specifico algoritmo:

```bash
./push_swap --simple 4 67 3 87 23
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive 4 67 3 87 23
```

Se non viene specificato un algoritmo, viene utilizzata automaticamente la strategia adaptive.

### Benchmark

È disponibile la modalità benchmark:

```bash
./push_swap --bench 4 67 3 87 23
```

Il benchmark mostra:
- Disorder iniziale in percentuale.
- Algoritmo utilizzato e relativa complessità.
- Numero totale di operazioni.
- Numero di ogni singola operazione eseguita.

Le informazioni del benchmark vengono stampate su `stderr`, mentre le operazioni vengono stampate su `stdout`.

## Operations

Il progetto utilizza le seguenti operazioni:

| Operazione | Descrizione |
|---|---|
| `sa` | Scambia i primi due elementi di A. |
| `sb` | Scambia i primi due elementi di B. |
| `ss` | Esegue sa e sb contemporaneamente. |
| `pa` | Sposta il primo elemento di B in A. |
| `pb` | Sposta il primo elemento di A in B. |
| `ra` | Ruota A verso l'alto. |
| `rb` | Ruota B verso l'alto. |
| `rr` | Esegue ra e rb contemporaneamente. |
| `rra` | Ruota A verso il basso. |
| `rrb` | Ruota B verso il basso. |
| `rrr` | Esegue rra e rrb contemporaneamente. |

## Sorting Algorithms

Il progetto implementa quattro strategie di ordinamento, selezionabili attraverso gli argomenti del programma.

### 1. Simple Algorithm — O(n²)

Utilizza una strategia semplice basata sull'estrazione degli elementi minimi.

L'algoritmo individua il valore più piccolo nello stack A, lo porta in cima utilizzando rotazioni e lo sposta nello stack B. Il procedimento viene ripetuto fino a svuotare A.

Successivamente, gli elementi vengono riportati in A nell'ordine corretto.

È particolarmente adatto a sequenze piccole o con basso livello di disordine.

### 2. Medium Algorithm — O(n√n)

Utilizza una strategia basata sui chunks.

La sequenza viene suddivisa in gruppi di dimensione proporzionale alla radice quadrata del numero di elementi.

Gli elementi vengono trasferiti progressivamente da A a B in base al loro indice. Successivamente vengono riportati in A seguendo l'ordine necessario per ottenere una sequenza crescente.

Questa strategia riduce il numero di operazioni rispetto a un approccio semplice quando la quantità di elementi aumenta.

### 3. Complex Algorithm — O(n log n)

Utilizza il Radix Sort, basato sulla rappresentazione binaria degli indici.

L'algoritmo analizza progressivamente i bit degli indici degli elementi:
- Gli elementi con bit uguale a 0 vengono spostati in B.
- Gli elementi con bit uguale a 1 rimangono in A.
- Al termine di ogni passaggio, gli elementi di B vengono riportati in A.

Il procedimento viene ripetuto per tutti i bit necessari.

Questa strategia offre una complessità di O(n log n) nel modello delle operazioni Push_swap.

### 4. Adaptive Algorithm

La strategia adaptive seleziona automaticamente l'algoritmo più appropriato in base al disorder iniziale.

Le soglie richieste dal subject sono:

| Disorder | Strategia | Complessità |
|---|---|---|
| Inferiore a 0.2 | Simple | O(n²) |
| Da 0.2 a meno di 0.5 | Medium | O(n√n) |
| Uguale o superiore a 0.5 | Complex | O(n log n) |

In questo modo il programma adatta il metodo di ordinamento alla configurazione iniziale dello stack.

## Disorder

Il disorder misura quanto una sequenza iniziale è distante dall'ordinamento crescente.

Viene calcolato confrontando tutte le possibili coppie di elementi.

Ogni volta che un elemento maggiore precede un elemento minore, viene conteggiato un errore (*mistake*).

Il risultato è un valore compreso tra 0 e 1:

- `0`: sequenza già ordinata.
- `1`: sequenza nel massimo disordine possibile.

Il calcolo viene effettuato prima di eseguire qualsiasi operazione sugli stack.

## Error Management

Il programma gestisce gli input non validi, tra cui:
- Argomenti che non rappresentano numeri interi.
- Numeri fuori dall'intervallo consentito da `int`.
- Valori duplicati.
- Parametri o selettori non validi.

In caso di errore viene stampato `Error` su standard error.

## Resources

- [42 Intranet](https://42.fr/)
- [Big-O Notation](https://www.geeksforgeeks.org/analysis-of-algorithms-set-1-asymptotic-analysis/)
- [Radix Sort](https://www.geeksforgeeks.org/radix-sort/)
- [Push_swap Subject](./en.subject.pdf)

### AI Usage

L'intelligenza artificiale è stata utilizzata come supporto durante lo sviluppo del progetto, principalmente per:
- Comprendere gli algoritmi di ordinamento e la loro complessità.
- Approfondire il funzionamento delle operazioni sugli stack.
- Analizzare e correggere eventuali errori.
- Migliorare la documentazione.

Tutte le implementazioni vengono analizzate, testate e verificate dai componenti del gruppo.

