/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:03:38 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/13 19:04:41 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "algorithms.h"
#include "stack.h"

static void	min_count(t_stack *a, int *min, int *min_index)
{
	int	j;

	j = 1;
	while (j < a->size)
	{
		if (a->array[stack_index(a, j)] < *min)
		{
			*min = a->array[stack_index(a, j)];
			*min_index = j;
		}
		j++;
	}
}

static void	logic_builder(t_stack *a, t_stack *b, int min, int min_index, t_opscount *x)
{
	if (min_index <= (a->size / 2))
	{
		if (min_index == 1 && a->size > 1)
		{
			sa(a, x);
			pb(a, b, x);
		}
		else
		{
			while (min != a->array[stack_index(a, 0)])
				ra(a, x);
			pb(a, b, x);
		}
	}
	else
	{
		while (min != a->array[stack_index(a, 0)])
			rra(a, x);
		pb(a, b, x);
	}
}

void	simple(t_stack *a, t_stack *b, t_opscount *x)
{
	int	i;
	int	min;
	int	min_index;

	if (compute_disorder(a) == 0)
		return ;
	while (a->size > 1)
	{
		min_index = 0;
		min = a->array[stack_index(a, 0)];
		min_count(a, &min, &min_index);
		logic_builder(a, b, min, min_index, x);
	}
	i = b->size;
	while (i > 0)
	{
		pa(a, b, x);
		i--;
	}
}
