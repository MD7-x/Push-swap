/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:09:30 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/21 16:22:27 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"

static int	rotate_stack(t_stack *x)
{
	int	tmp;

	if ((!x) || (!x->array) || (x->size < 2))
		return (0);
	tmp = x->array[x->head];
	x->head = (x->head + 1 + x->cap) % x->cap;
	x->array[stack_index(x, x->size - 1)] = tmp;
	return (1);
}

void	ra(t_stack *a, t_opscount *x, int p)
{
	int	verify;

	verify = rotate_stack(a);
	if (!verify)
		return ;
	x->ra++;
	x->total++;
	if (p == 1)
		write(1, "ra\n", 3);
}

void	rb(t_stack *b, t_opscount *x, int p)
{
	int	verify;

	verify = rotate_stack(b);
	if (!verify)
		return ;
	x->rb++;
	x->total++;
	if (p == 1)
		write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b, t_opscount *x, int p)
{
	int	verify1;
	int	verify2;

	verify1 = rotate_stack(a);
	verify2 = rotate_stack(b);
	if (!verify1 && !verify2)
		return ;
	x->rr++;
	x->total++;
	if (p == 1)
		write(1, "rr\n", 3);
}
