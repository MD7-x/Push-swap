/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   logic_parsing.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:31:04 by mudouch           #+#    #+#             */
/*   Updated: 2026/12/04 14:21:46 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static int	*get_numbers(char **result)
{
	int	start;
	int	end;
	int	count;

	start = find_start(result);
	end = find_end(result);
	if (start > end)
		error();
	count = is_valid_num(result, start, end);
	return (save_nbr(result, start, end, count));
}

int	logic_parsing(int ac, char *av[])
{
	t_flag	flag;
	char	**result;
	int		*nbr;

	if (ac == 1)
		return (0);
	result = ft_split_args(av, ac, ' ');
	init(&flag);
	check_flags(result, &flag);
	nbr = get_numbers(result);
	free(nbr);
	free_dest(result);
	return (0);
}
