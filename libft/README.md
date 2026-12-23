*This project has been created as part of the 42 curriculum by rpassann.*

# Libft

## Descrizione

**Libft** è il primo progetto del common core di 42. L'obiettivo è costruire da zero una propria libreria statica in C (`libft.a`) che reimplementa alcune funzioni della libreria standard (`libc`), più una serie di funzioni di utilità aggiuntive che nella libreria standard non esistono.

La libreria serve perché verrà riutilizzata in quasi tutti i progetti successivi di 42: invece di usare funzioni standard vietate o riscrivere sempre gli stessi strumenti, si costruisce una "cassetta degli attrezzi" personale che si conosce a fondo. Scriverla insegna anche come funzionano davvero memoria, stringhe, puntatori, `malloc`/`free` e liste concatenate in C, e come si organizza un progetto su più file con header e Makefile.

### Panoramica della libreria

La libreria è divisa in tre parti. Tutte le funzioni sono dichiarate in `libft.h`.

**Parte 1: reimplementazione di funzioni libc** (stessi prototipi e comportamento, con prefisso `ft_`)
- Controllo e conversione di caratteri: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
- Stringhe: `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`
- Memoria: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
- Conversione: `ft_atoi`

**Parte 2: funzioni aggiuntive** (non presenti in libc, o in forma diversa)
- `ft_substr`: estrae una sottostringa
- `ft_strjoin`: concatena due stringhe in una nuova
- `ft_strtrim`: toglie i caratteri indicati da inizio e fine stringa
- `ft_split`: divide una stringa in un array di stringhe usando un delimitatore
- `ft_itoa`: converte un intero in stringa
- `ft_strmapi` / `ft_striteri`: applicano una funzione a ogni carattere di una stringa
- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`: scrivono su un file descriptor

**Parte bonus: liste concatenate**, basate sulla struttura `t_list`:
```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```
- `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`
- `ft_lstsize`, `ft_lstlast`
- `ft_lstdelone`, `ft_lstclear`
- `ft_lstiter`, `ft_lstmap`

### Scelte tecniche
- Scritta in C, nel rispetto della Norm di 42 (verificata con `norminette`).
- Compilata con `-Wall -Wextra -Werror`.
- Nessun memory leak né comportamento indefinito; ogni `malloc` è controllata.
- La libreria è archiviata con `ar` in `libft.a`, senza variabili globali.

## Istruzioni

### Compilazione

Dalla radice del repository:

```bash
make          # compila libft.a (parte obbligatoria)
make bonus    # aggiunge a libft.a le funzioni sulle liste
make clean    # elimina i file oggetto
make fclean   # elimina i file oggetto e libft.a
make re       # fclean + make
```

### Utilizzo

Includi l'header nel tuo codice e collega la libreria in fase di compilazione:

```c
#include "libft.h"

int main(void)
{
    ft_putendl_fd("Ciao, libft!", 1);
    return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o programma
./programma
```

## Risorse

- Pagine `man 3` delle funzioni reimplementate (es. `man 3 strlcpy`, `man 3 memmove`)
- [Manuale di GNU Make](https://www.gnu.org/software/make/manual/make.html)
- [La Norm di 42](https://github.com/42School/norminette)
- [Beej's Guide to C Programming](https://beej.us/guide/bgc/)

### Uso dell'AI

L'AI è stata usata come supporto allo studio, per spiegare concetti (file header, regole del Makefile, librerie statiche, liste concatenate) e per aiutare a scrivere questo README. L'AI è stata inoltre utilizzata per spiegare in modo più approfondito e rendere più chiare alcune sezioni del man o del subject che non erano facilmente comprensibili e, inoltre, per verificare di aver testato appropriatamente tutti i vari casi limite all'interno delle funzioni.
