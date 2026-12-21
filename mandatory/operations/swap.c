/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:11:42 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/21 12:20:48 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"

static int	swap_stack(t_stack *m)
{
	int	tmp;

	if ((!m) || (!m->array) || (m->size < 2))
		return (0);
	tmp = m->array[m->head];
	m->array[m->head] = m->array[stack_index(m, 1)];
	m->array[stack_index(m, 1)] = tmp;
	return (1);
}

void	sa(t_stack *a, t_opscount *x, int p)
{
	int	verify;

	verify = swap_stack(a);
	if (!verify)
		return ;
	x->sb++;
	x->total++;
	if (p == 1)
		write(1, "sa\n", 3);
}

void	sb(t_stack *b, t_opscount *x, int p)
{
	int	verify;

	verify = swap_stack(b);
	if (!verify)
		return ;
	x->sb++;
	x->total++;
	if (p == 1)
		write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b, t_opscount *x, int p)
{
	int	verify1;
	int	verify2;

	verify1 = swap_stack(a);
	verify2 = swap_stack(b);
	if (!verify1 && !verify2)
		return ;
	x->ss++;
	x->total++;
	if (p == 1)
		write(1, "ss\n", 3);
}
