/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:10:37 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/21 13:00:38 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*Algoritmo consigliato: Chunk Sort
Come funziona:
1. Calcola il numero di chunk, circa √n.
2. Divide gli indici in gruppi.
3. Sposta gli elementi appartenenti a ciascun gruppo da A a B.
4. Gestisce gli elementi in B per facilitare il recupero.
5. Riporta gli elementi in A ordinati.
Perché sceglierlo?
- È relativamente semplice.
- Utilizza gli indici già assegnati.
- È una tecnica adatta alle due pile.
- È espressamente suggerita dal subject.

O COMUNQUE SCEGLIERE QUELLO CHE SI PREFERISCE
GUARDA ANCHE VIDEO YOUTUBE/CLAUDIO*/