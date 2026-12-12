/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:09:30 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/12 00:31:17 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"

void	ra(t_stack *a)
{
	int tmp;
	if ((!a) || (!a->array) || (a->size < 2))
		return ;
	tmp = a->array[stack_index(a, 0)];
	a->head = (a->head + 1 + a->cap) % a->cap;
	a->array[stack_index(a, a->size)] = tmp;
}

void	rb(t_stack *b)
{
	int	tmp;
	if ((!b) || (!b->array) || (b->size < 2))
		return ;
	tmp = b->array[stack_index(b, 0)];
	b->head = (b->head + 1 + b->cap) % b->cap;
	b->array[stack_index(b, b->size)] = tmp;
}

void	rr(t_stack *a, t_stack *b)
{
	ra(a);
	rb(b);
}
