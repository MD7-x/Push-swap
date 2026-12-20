/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:11:42 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/20 17:31:59 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "operations.h"
#include "stack.h"

void	sa(t_stack *a, t_opscount *x, int p)
{
	int	tmp;

	if ((!a) || (!a->array) || (a->size < 2))
		return ;
	tmp = a->array[stack_index(a, 0)];
	a->array[stack_index(a, 0)] = a->array[stack_index(a, 1)];
	a->array[stack_index(a, 1)] = tmp;
	x->sa++;
	x->total++;
	if (p == 1)
		write(1, "sa\n", 3);
}

void	sb(t_stack *b, t_opscount *x, int p)
{
	int	tmp;

	if ((!b) || (!b->array) || (b->size < 2))
		return ;
	tmp = b->array[stack_index(b, 0)];
	b->array[stack_index(b, 0)] = b->array[stack_index(b, 1)];
	b->array[stack_index(b, 1)] = tmp;
	x->sb++;
	x->total++;
	if (p == 1)
		write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b, t_opscount *x, int p)
{
	int	tmp1;
	int	tmp2;

	if ((!a) || (!a->array) || (!b) || (!b->array)
		|| (a->size < 2) || (b->size < 2))
		return ;
	tmp1 = a->array[stack_index(a, 0)];
	a->array[stack_index(a, 0)] = a->array[stack_index(a, 1)];
	a->array[stack_index(a, 1)] = tmp1;
	tmp2 = b->array[stack_index(b, 0)];
	b->array[stack_index(b, 0)] = b->array[stack_index(b, 1)];
	b->array[stack_index(b, 1)] = tmp2;
	x->ss++;
	x->total++;
	if (p == 1)
		write(1, "ss\n", 3);
}
