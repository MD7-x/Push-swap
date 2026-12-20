/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:09:27 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/20 17:35:21 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"

void	rra(t_stack *a, t_opscount *x, int p)
{
	int	tmp;

	if ((!a) || (!a->array) || (a->size < 2))
		return ;
	tmp = a->array[stack_index(a, a->size - 1)];
	a->head = (a->head - 1 + a->cap) % a->cap;
	a->array[stack_index(a, 0)] = tmp;
	x->rra++;
	x->total++;
	if (p == 1)
		write(1, "rra\n", 4);
}

void	rrb(t_stack *b, t_opscount *x, int p)
{
	int	tmp;

	if ((!b) || (!b->array) || (b->size < 2))
		return ;
	tmp = b->array[stack_index(b, b->size - 1)];
	b->head = (b->head - 1 + b->cap) % b->cap;
	b->array[stack_index(b, 0)] = tmp;
	x->rrb++;
	x->total++;
	if (p == 1)
		write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b, t_opscount *x, int p)
{
	int	tmp1;
	int	tmp2;

	if ((!a) || (!a->array) || (a->size < 2) || (!b)
		|| (!b->array) || (b->size < 2))
		return ;
	tmp1 = a->array[stack_index(a, a->size - 1)];
	a->head = (a->head - 1 + a->cap) % a->cap;
	a->array[stack_index(a, 0)] = tmp1;
	tmp2 = b->array[stack_index(b, b->size - 1)];
	b->head = (b->head - 1 + b->cap) % b->cap;
	b->array[stack_index(b, 0)] = tmp2;
	x->rrr++;
	x->total++;
	if (p == 1)
		write(1, "rrr\n", 4);
}
