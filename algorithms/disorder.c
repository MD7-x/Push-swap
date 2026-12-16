/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 15:37:50 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/16 16:37:42 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

double	compute_disorder(t_stack *a)
{
	int	mistakes;
	int	pairs;
	int	i;
	int	j;

	mistakes = 0;
	pairs = 0;
	i = 0;
	while (i < a->size)
	{
		j = i + 1;
		while (j < a->size)
		{
			pairs++;
			if (a->array[stack_index(a, i)] > a->array[stack_index(a, j)])
				mistakes++;
			j++;
		}
		i++;
	}
	if (pairs == 0)
		return (0.0);
	return ((double)mistakes / pairs);
}
