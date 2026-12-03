/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   logic_parsing.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:31:04 by mudouch           #+#    #+#             */
/*   Updated: 2026/12/03 18:26:53 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	logic_parsing(int ac, char *av[])
{
	t_flag	flag;
	char	**result;
	int		start;
	int		end;
	int		*nbr;

	if (ac == 1)
		return (0);
	result = ft_split_args(av, ac, ' ');
	init(&flag);
	check_flags(result, &flag);
	start = find_start(result);
	end = find_end(result);
	if (start > end)
		Error();
	int	count = is_valid_num(result, start, end);

	nbr = save_nbr(result, start, end, count);
	free_dest(result);

	printf("Algorithm:%i\n", flag.algo);
	printf("bench:%i\n", flag.bench);
	return (0);
}