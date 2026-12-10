/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:11:42 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/10 21:44:39 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"

void	sa(t_stack *a)
{
	int	tmp;

	if ((!a) || (!a->array) || (a->size < 2))
		return ;
	tmp = a->array[stack_index(a, 0)];
	a->array[stack_index(a, 0)] = a->array[stack_index(a, 1)];
	a->array[stack_index(a, 1)] = tmp;
}

void	sb(t_stack *b)
{
	int	tmp;

	if ((!b) || (!b->array) || (b->size < 2))
		return ;
	tmp = b->array[stack_index(b, 0)];
	b->array[stack_index(b, 0)] = b->array[stack_index(b, 1)];
	b->array[stack_index(b, 1)] = tmp;
}

void	ss(t_stack *a, t_stack *b)
{
	sa(a);
	sb(b);
}
