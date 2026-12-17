/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:14:23 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/17 12:31:38 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

Algoritmo consigliato: selezione basata sulle soglie del subject
Non devi inventare un quarto algoritmo completamente nuovo: 
puoi utilizzare le tre strategie precedenti.
Disordine iniziale	Strategia scelta
disorder < 0.2	sort_simple
0.2 <= disorder < 0.5	sort_medium
disorder >= 0.5	sort_complex
La funzione calcola il disordine prima di iniziare 
l'ordinamento e richiama la strategia corrispondente.
