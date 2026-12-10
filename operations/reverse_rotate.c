/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:09:27 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/10 21:43:28 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"

void	rra(t_stack *a)
{
	if ((!a) || (!a->array) || (a->size < 2))
		return ;
	a->head = (a->head - 1 + a->cap) % a->cap;
}

void	rrb(t_stack *b)
{
	if ((!b) || (!b->array) || (b->size < 2))
		return ;
	b->head = (b->head - 1 + b->cap) % b->cap;
}

void	rrr(t_stack *a, t_stack *b)
{
	rra(a);
	rrb(b);
}
