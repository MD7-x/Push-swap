/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:54:22 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/15 17:06:45 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "parsing.h"
#include "algorithms.h"
#include "operations.h"

int	main(int ac, char *av[])
{
	t_flag	flag;
	t_stack	*a;
	t_stack	*b;
	t_opscount	stats = {0};
	double	disorder;

	if (ac == 1)
		return (0);
	disorder = 0;
	stats = (t_opscount)
	{
		0
	};
	a = NULL;
	a = logic_parsing(ac, av, &flag);
	if (!a)
		return (1);
	disorder = compute_disorder(a);
	if (disorder == 0)
		return (0);
	b = stack_create(a->cap);
	if (!b)
	{
		free(a->array);
		free(a);
		return (1);
	}
	stack_init(b, a->cap, 0);
	if (flag.algo == 0)
		adaptive(disorder, a, b, &stats);
	else if (flag.algo == 1)
		simple(a, b, &stats);
	else if (flag.algo == 2)
		medium(a, b, &stats);
	else if (flag.algo == 3)
		complex(a, b, &stats);
	free(a->array);
	free(a);
	return (0);
}
