/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:38:28 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/21 20:03:22 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "operations.h"
#include "algorithms.h"

static int	chunk_size(int n)
{
	int	i;

	i = 1;
	while ((long)i * i < n)
		i++;
	return (i);
}

static void	max_count(t_stack *b, t_max *max)
{
	int	j;

	j = 1;
	while (j < b->size)
	{
		if (b->array[stack_index(b, j)] > max->max)
		{
			max->max = b->array[stack_index(b, j)];
			max->max_index = j;
		}
		j++;
	}
}

static void	fill_stack(t_stack *a, t_stack *b, t_max max, t_opscount *x)
{
	if (max.max_index == 1)
	{
		sb(b, x, 1);
		pa(a, b, x, 1);
	}
	else if (max.max_index <= b->size / 2)
	{
		while (max.max != b->array[b->head])
			rb(b, x, 1);
		pa(a, b, x, 1);
	}
	else
	{
		while (max.max != b->array[b->head])
			rrb(b, x, 1);
		pa(a, b, x, 1);
	}
}

static void	logic_builder(t_stack *a, t_stack *b, t_opscount *x, int end)
{
	while (a->size > 0 && b->size != end)
	{
		while (!(a->array[a->head] < end))
			ra(a, x, 1);
		pb(a, b, x, 1);
	}
}

void	medium(t_stack *a, t_stack *b, t_opscount *x)
{
	int		chunks;
	int		end;
	t_max	max;

	if (a->size == 3)
	{
		three_numbers(a, x);
		return ;
	}
	else if (a->size == 5)
	{
		five_numbers(a, b, x);
		return ;
	}
	chunks = chunk_size(a->size);
	end = 0;
	rank(a, b);
	while (a->size > 0)
	{
		end += chunks;
		logic_builder(a, b, x, end);
	}
	while (b->size > 0)
	{
		max.max = b->array[b->head];
		max.max_index = 0;
		max_count(b, &max);
		fill_stack(a, b, max, x);
	}
}
