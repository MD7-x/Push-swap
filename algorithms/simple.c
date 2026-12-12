/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:03:38 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/12 00:41:55 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "algorithms.h"
#include "stack.h"

void	simple(t_stack *a, t_stack *b)
{
	int	i;
	int	j;
	int	min;
	int	min_index;

	while(a->size > 0)
	{
		min_index = 0;
		min = a->array[stack_index(a, 0)];
		// if (a->size == 1)
		// {
		// 	pb(a, b);
		// 	continue;
		// }
		j = 1;
		while(j < a->size)
		{
			if(a->array[stack_index(a, j)] < min)
			{
				min = a->array[stack_index(a, j)];
				min_index = j;
			}
			j++;
		}
		if(min_index <= (a->size / 2))
		{
			if (min_index == 1 && a->size > 1)
			{
				sa(a);
				pb(a, b);
			}
			else
			{
				while(min != a->array[stack_index(a, 0)])
					ra(a);
				pb(a, b);
			}
		}
		else
		{
			while(min != a->array[stack_index(a, 0)])
				rra(a);
			pb(a, b);
		}
	}
	i = b->size;
	while(i > 0)
	{
		pa(a, b);
		i--;
	}
}