/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:03:38 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/14 18:31:13 by atouirta         ###   ########.fr       */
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

void	three_numbers(t_stack *a, t_opscount *j)
{
	int	x;
	int	y;
	int	z;

	x = a->array[stack_index(a, 0)];
	y = a->array[stack_index(a, 1)];
	z = a->array[stack_index(a, 2)];
	if (x < y && y > z && x < z)
	{
		rra(a, j);
		sa(a, j);
	}
	else if (x > y && y < z && x < z)
		sa(a, j);
	else if (x < y && y > z && x > z)
		rra(a, j);
	else if (x > y && y < z && x > z)
		ra(a, j);
	else if (x > y && y > z && x > z)
	{
		sa(a, j);
		rra(a, j);
	}
}

void	simple(t_stack *a, t_stack *b, t_opscount *x)
{
	int		i;
	t_min	min;

	if (compute_disorder(a) == 0)
		return ;
	if (a->size == 3)
		three_numbers(a, x);
	else
	{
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
}
