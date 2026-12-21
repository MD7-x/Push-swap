/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:54:22 by username          #+#    #+#             */
/*   Updated: 2026/12/21 12:08:55 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "parsing.h"
#include "algorithms.h"
#include "operations.h"

static t_stack	*create_stack_b(t_stack *a)
{
	t_stack	*b;

	b = stack_create(a->cap);
	if (!b)
	{
		free(a->array);
		free(a);
		return (NULL);
	}
	stack_init(b, a->cap, 0);
	return (b);
}

static void	run_algorithm(t_flag *flag, t_stack *a, t_stack *b,
		t_opscount *stats)
{
	double	disorder;

	disorder = compute_disorder(a);
	if (flag->algo == 0 && a->size == 5)
		flag->algo = 1;
	if (flag->algo == 1 || (a->size == 5
			&& (flag->algo == 2 || flag->algo == 3)))
		simple(a, b, stats);
	else if (flag->algo == 0)
		adaptive(disorder, a, b, stats);
	else if (flag->algo == 2)
		medium(a, b, stats);
	else if (flag->algo == 3)
		complex(a, b, stats);
	if (flag->bench == 1)
		bench(flag, stats, disorder);
}

void	ft_free(t_stack *a, t_stack *b)
{
	if (a)
	{
		free(a->array);
		free(a);
	}
	if (b)
	{
		free(b->array);
		free(b);
	}
}

int	run_bench(double disorder, t_flag *flag, t_opscount *stats)
{
	if (disorder == 0)
	{
		if (flag->bench == 1)
			bench(flag, stats, disorder);
		return (1);
	}
	return (0);
}

int	main(int ac, char *av[])
{
	t_flag		flag;
	t_stack		*a;
	t_stack		*b;
	t_opscount	stats;
	double		disorder;

	stats = (t_opscount){0};
	if (ac == 1)
		return (0);
	disorder = 0;
	a = NULL;
	a = logic_parsing(ac, av, &flag);
	if (!a)
		return (1);
	disorder = compute_disorder(a);
	if (run_bench(disorder, &flag, &stats) == 1)
		return (ft_free(a, NULL), 0);
	b = create_stack_b(a);
	if (!b)
		return (1);
	run_algorithm(&flag, a, b, &stats);
	ft_free(a, b);
	return (0);
}
