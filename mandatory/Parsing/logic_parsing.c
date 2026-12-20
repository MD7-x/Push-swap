/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   logic_parsing.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:31:04 by username          #+#    #+#             */
/*   Updated: 2026/12/18 11:09:13 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include "stack.h"

static void	get_flags(t_flag *flag, char **result)
{
	init(flag);
	check_flags(result, flag);
}

int	*get_numbers(char **result, int *count)
{
	int	start;
	int	end;

	start = find_start(result);
	end = find_end(result);
	if (start > end)
	{
		free_dest(result);
		error();
	}
	*count = is_valid_num(result, start, end);
	return (save_nbr(result, start, end, *count));
}

t_stack	*build_stack(int *nbr, int count)
{
	t_stack	*stack;

	stack = stack_create(count);
	if (!stack)
		return (NULL);
	stack_init(stack, count, count);
	stack_fill(stack, nbr, stack->size);
	return (stack);
}

t_stack	*logic_parsing(int ac, char *av[], t_flag *flag)
{
	char	**result;
	t_stack	*stack;
	int		*nbr;
	int		count;

	count = 0;
	result = ft_split_args(av, ac);
	if (!result)
		return (NULL);
	get_flags(flag, result);
	nbr = get_numbers(result, &count);
	if (!nbr)
	{
		free_dest(result);
		return (NULL);
	}
	stack = build_stack(nbr, count);
	free(nbr);
	free_dest(result);
	return (stack);
}
