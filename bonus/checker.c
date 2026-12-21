/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:59:09 by username          #+#    #+#             */
/*   Updated: 2026/12/21 19:54:39 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include "parsing.h"

int	init_checker(int ac, char **av, t_stack **a, t_stack **b)
{
	char	**result;
	int		*nbr;
	int		count;

	if (ac == 1)
		return (0);
	result = ft_split_args(av, ac);
	if (!result)
		return (1);
	if (has_flag (result))
		return (free_dest(result), 1);
	nbr = get_numbers(result, &count);
	free_dest(result);
	if (!nbr || count <= 0)
		return (free(nbr), 1);
	*a = build_stack(nbr, count);
	*b = stack_create(count);
	free(nbr);
	if (!*a || !*b)
		return (free_stacks(*a, *b), 1);
	stack_init(*b, count, 0);
	return (2);
}

int	read_operations(t_stack *a, t_stack *b, t_opscount *stats)
{
	char	*line;

	line = get_next_line(0);
	while (line != NULL)
	{
		if (!operation(line, a, b, stats))
		{
			free(line);
			clear_input();
			return (0);
		}
		free(line);
		line = get_next_line(0);
	}
	return (1);
}

int	main(int ac, char **av)
{
	t_stack		*a;
	t_stack		*b;
	t_opscount	stats;
	int			status;

	a = NULL;
	b = NULL;
	status = init_checker(ac, av, &a, &b);
	if (status == 0)
		return (0);
	if (status == 1)
		return (error(), 1);
	stats = (t_opscount)
	{
		0
	};
	if (!read_operations(a, b, &stats))
		return (free_stacks(a, b), error(), 1);
	if (is_sorted(a) && b->size == 0)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stacks(a, b);
	return (0);
}
