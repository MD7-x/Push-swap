/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:09:27 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/21 16:22:10 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "stack.h"

static int	reverse_rotate_stack(t_stack *m)
{
	int	tmp;

	if ((!m) || (!m->array) || (m->size < 2))
		return (0);
	tmp = m->array[stack_index(m, m->size - 1)];
	m->head = (m->head - 1 + m->cap) % m->cap;
	m->array[m->head] = tmp;
	return (1);
}

void	rra(t_stack *a, t_opscount *x, int p)
{
	int	verify;

	verify = reverse_rotate_stack(a);
	if (!verify)
		return ;
	x->rra++;
	x->total++;
	if (p == 1)
		write(1, "rra\n", 4);
}

void	rrb(t_stack *b, t_opscount *x, int p)
{
	int	verify;

	verify = reverse_rotate_stack(b);
	if (!verify)
		return ;
	x->rrb++;
	x->total++;
	if (p == 1)
		write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b, t_opscount *x, int p)
{
	int	verify1;
	int	verify2;

	verify1 = reverse_rotate_stack(a);
	verify2 = reverse_rotate_stack(b);
	if (!verify1 && !verify2)
		return ;
	x->rrr++;
	x->total++;
	if (p == 1)
		write(1, "rrr\n", 4);
}
