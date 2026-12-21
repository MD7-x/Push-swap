/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:03:38 by username          #+#    #+#             */
/*   Updated: 2026/12/21 20:03:13 by atouirta         ###   ########.fr       */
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
			sa(a, x, 1);
			pb(a, b, x, 1);
		}
		else
		{
			while (min.min != a->array[stack_index(a, 0)])
				ra(a, x, 1);
			pb(a, b, x, 1);
		}
	}
	else
	{
		while (min.min != a->array[stack_index(a, 0)])
			rra(a, x, 1);
		pb(a, b, x, 1);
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
		rra(a, j, 1);
		sa(a, j, 1);
	}
	else if (x > y && y < z && x < z)
		sa(a, j, 1);
	else if (x < y && y > z && x > z)
		rra(a, j, 1);
	else if (x > y && y < z && x > z)
		ra(a, j, 1);
	else if (x > y && y > z && x > z)
	{
		sa(a, j, 1);
		rra(a, j, 1);
	}
}

void	five_numbers(t_stack *a, t_stack *b, t_opscount *x)
{
	t_min	min;
	
	while(a->size > 3)
	{
		min.min_index = 0;
		min.min = a->array[a->head];
		min_count(a, &min);
		logic_builder(a, b, min, x);
		pb(a, b, x, 1);
	}
	three_numbers(a, x);
	pa(a, b, x, 1);
	pa(a, b, x, 1);
}

void	simple(t_stack *a, t_stack *b, t_opscount *x)
{
	int		i;
	t_min	min;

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
	else
	{
		while (a->size > 1)
		{
			min.min_index = 0;
			min.min = a->array[a->head];
			min_count(a, &min);
			logic_builder(a, b, min, x);
		}
		i = b->size;
		while (i > 0)
		{
			pa(a, b, x, 1);
			i--;
		}
	}
}
