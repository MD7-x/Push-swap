/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:06:41 by mudouch          #+#    #+#             */
/*   Updated: 2026/12/15 15:05:18 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"

static void	rank(t_stack *a)
{
	int	i;
	int	j;
	int	rank;
	int	*ranks;

	i = 0;
	ranks = malloc(sizeof(int) * a->size);
	if (!ranks)
		return ;
	while (i < a->size)
	{
		j = 0;
		rank = 0;
		while (j < a->size)
		{
			if (a->array[stack_index(a, i)] > a->array[stack_index(a, j)])
				rank++;
			j++;
		}
		ranks[i] = rank;
		i++;
	}
	stack_fill(a, ranks, a->size);
	free(ranks);
}

static void	to_a(int i, t_stack *a, t_stack *b, t_opscount *x)
{
	int	k;

	k = 0;
	while (k < i)
	{
		pa(a, b, x);
		k++;
	}
}

static void	radix(int bit_position, t_stack *a, t_stack *b, t_opscount *x)
{
	int	i;
	int	size;
	int	element_index;

	element_index = 0;
	size = a->size;
	i = 0;
	while (element_index < size)
	{
		if (((a->array[stack_index(a, 0)] >> bit_position) & 1) == 0)
		{
			pb(a, b, x);
			i++;
		}
		else
			ra(a, x);
		element_index++;
	}
	to_a(i, a, b, x);
}

void	complex(t_stack *a, t_stack *b, t_opscount *x)
{
	int	n;
	int	bit_position;

	bit_position = 0;
	n = a->size - 1;
	rank(a);
	while (n > 0)
	{
		radix(bit_position, a, b, x);
		bit_position++;
		n = n / 2;
	}
}
