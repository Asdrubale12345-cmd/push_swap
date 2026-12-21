/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:10:57 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/21 13:00:32 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*Algoritmo consigliato: Binary Radix Sort (LSD)
Come funziona:
1. Utilizza gli indici dei nodi.
2. Analizza un bit alla volta.
3. Se il bit è 0, sposta l'elemento in B.
4. Se il bit è 1, ruota A.
5. Riporta gli elementi da B ad A.
6. Ripete per tutti i bit necessari.
Perché sceglierlo?
- È uno degli algoritmi più semplici da adattare a Push_swap.
- Non richiede strutture dati complicate.
- Utilizza gli indici già presenti.
- Ha complessità O(n log n) nel modello richiesto.

O COMUNQUE SCEGLIERE QUELLO CHE SI PREFERISCE
GUARDA ANCHE VIDEO YOUTUBE/CLAUDIO*/