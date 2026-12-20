/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:09:30 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/20 17:34:54 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "operations.h"
#include "stack.h"

void	ra(t_stack *a, t_opscount *x, int p)
{
	int	tmp;

	if ((!a) || (!a->array) || (a->size < 2))
		return ;
	tmp = a->array[stack_index(a, 0)];
	a->head = (a->head + 1 + a->cap) % a->cap;
	a->array[stack_index(a, a->size - 1)] = tmp;
	x->ra++;
	x->total++;
	if (p == 1)
		write(1, "ra\n", 3);
}

void	rb(t_stack *b, t_opscount *x, int p)
{
	int	tmp;

	if ((!b) || (!b->array) || (b->size < 2))
		return ;
	tmp = b->array[stack_index(b, 0)];
	b->head = (b->head + 1 + b->cap) % b->cap;
	b->array[stack_index(b, b->size - 1)] = tmp;
	x->rb++;
	x->total++;
	if (p == 1)
		write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b, t_opscount *x, int p)
{
	int	tmp1;
	int	tmp2;

	if ((!a) || (!a->array) || (!b) || (!b->array)
		|| (a->size < 2) || (b->size < 2))
		return ;
	tmp1 = a->array[stack_index(a, 0)];
	a->head = (a->head + 1 + a->cap) % a->cap;
	a->array[stack_index(a, a->size - 1)] = tmp1;
	tmp2 = b->array[stack_index(b, 0)];
	b->head = (b->head + 1 + b->cap) % b->cap;
	b->array[stack_index(b, b->size - 1)] = tmp2;
	x->rr++;
	x->total++;
	if (p == 1)
		write(1, "rr\n", 3);
}
