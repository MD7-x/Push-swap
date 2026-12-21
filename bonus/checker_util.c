/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_util.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:07:12 by mudouch           #+#    #+#             */
/*   Updated: 2026/12/21 20:05:13 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	operation(char *line, t_stack *a, t_stack *b, t_opscount *x)
{
	if (!ft_strcmp(line, "pa\n"))
		pa(a, b, x, 0);
	else if (!ft_strcmp(line, "pb\n"))
		pb(a, b, x, 0);
	else if (!ft_strcmp(line, "sa\n"))
		sa(a, x, 0);
	else if (!ft_strcmp(line, "sb\n"))
		sb(b, x, 0);
	else if (!ft_strcmp(line, "ss\n"))
		ss(a, b, x, 0);
	else if (!ft_strcmp(line, "ra\n"))
		ra(a, x, 0);
	else if (!ft_strcmp(line, "rb\n"))
		rb(b, x, 0);
	else if (!ft_strcmp(line, "rr\n"))
		rr(a, b, x, 0);
	else if (!ft_strcmp(line, "rra\n"))
		rra(a, x, 0);
	else if (!ft_strcmp(line, "rrb\n"))
		rrb(b, x, 0);
	else if (!ft_strcmp(line, "rrr\n"))
		rrr(a, b, x, 0);
	else
		return (0);
	return (1);
}

int	is_sorted(t_stack *stack)
{
	int	i;

	i = 0;
	while (i < stack->size - 1)
	{
		if (stack->array[stack_index(stack, i)]
			> stack->array[stack_index(stack, i + 1)])
			return (0);
		i++;
	}
	return (1);
}

void	free_stacks(t_stack *a, t_stack *b)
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

void	clear_input(void)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		free(line);
		line = get_next_line(0);
	}
}

int	has_flag(char **result)
{
	int	i;

	i = 0;
	while (result[i])
	{
		if (is_flag(result[i]))
			return (1);
		i++;
	}
	return (0);
}
