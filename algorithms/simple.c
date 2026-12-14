/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:03:38 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/14 14:18:13 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "algorithms.h"
#include "stack.h"

static void	min_count(t_stack *a, t_min *min)
{
	int	j;

	j = 1;
	while (j < a->size)
	{
		if (a->array[stack_index(a, j)] < min->min)
		{
			min->min = a->array[stack_index(a, j)];
			min->min_index = j;
		}
		j++;
	}
}

static void	logic_builder(t_stack *a, t_stack *b, t_min min, t_opscount *x)
{
	if (min.min_index <= (a->size / 2))
	{
		if (min.min_index == 1 && a->size > 1)
		{
			sa(a, x);
			pb(a, b, x);
		}
		else
		{
			while (min.min != a->array[stack_index(a, 0)])
				ra(a, x);
			pb(a, b, x);
		}
	}
	else
	{
		while (min.min != a->array[stack_index(a, 0)])
			rra(a, x);
		pb(a, b, x);
	}
}

void	simple(t_stack *a, t_stack *b, t_opscount *x)
{
	int		i;
	t_min	min;

	if (compute_disorder(a) == 0)
		return ;
	while (a->size > 1)
	{
		min.min_index = 0;
		min.min = a->array[stack_index(a, 0)];
		min_count(a, &min);
		logic_builder(a, b, min, x);
	}
	i = b->size;
	while (i > 0)
	{
		pa(a, b, x);
		i--;
	}
}
