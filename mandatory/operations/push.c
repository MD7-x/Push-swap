/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:45:57 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/20 17:31:39 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "operations.h"
#include "stack.h"

void	pa(t_stack *a, t_stack *b, t_opscount *x, int p)
{
	if ((! a) || (! b) || (! a->array)
		|| (! b->array) || (b->size == 0) || (a->cap <= a->size))
		return ;
	a->head = (a->head - 1 + a->cap) % a->cap;
	a->array[stack_index(a, 0)] = b->array[stack_index(b, 0)];
	a->size += 1;
	b->head = (b->head + 1) % b->cap;
	b->size -= 1;
	x->pa++;
	x->total++;
	if (p == 1)
		write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b, t_opscount *x, int p)
{
	if ((! a) || (! b) || (! a->array)
		|| (! b->array) || (a->size == 0) || (b->cap <= b->size))
		return ;
	b->head = (b->head - 1 + b->cap) % b->cap;
	b->array[stack_index(b, 0)] = a->array[stack_index(a, 0)];
	b->size += 1;
	a->head = (a->head + 1) % a->cap;
	a->size -= 1;
	x->pb++;
	x->total++;
	if (p == 1)
		write(1, "pb\n", 3);
}
