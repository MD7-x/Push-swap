/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:09:30 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/10 21:43:41 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"

void	ra(t_stack *a)
{
	if ((!a) || (!a->array) || (a->size < 2))
		return ;
	a->head = (a->head + 1) % a->cap;
}

void	rb(t_stack *b)
{
	if ((!b) || (!b->array) || (b->size < 2))
		return ;
	b->head = (b->head + 1) % b->cap;
}

void	rr(t_stack *a, t_stack *b)
{
	ra(a);
	rb(b);
}
