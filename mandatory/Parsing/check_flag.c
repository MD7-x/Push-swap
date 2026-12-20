/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flag.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:34 by username          #+#    #+#             */
/*   Updated: 2026/12/18 11:29:12 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static void	check_def_algo(char **result, t_flag *flag, int i)
{
	if (flag->algo != -1 && flag->algo != i)
	{
		free_dest(result);
		error();
	}
}

static void	is_valid_flag(char **result, int i)
{
	if (result[i][0] == '-' && result[i][1] == '-')
	{
		free_dest(result);
		error();
	}
}

static void	check_algo_flag(char **result, char *str, t_flag *flag)
{
	if (ft_strcmp(str, "--adaptive") == 0)
	{
		check_def_algo(result, flag, 0);
		flag->algo = 0;
	}
	else if (ft_strcmp(str, "--simple") == 0)
	{
		check_def_algo(result, flag, 1);
		flag->algo = 1;
	}
	else if (ft_strcmp(str, "--medium") == 0)
	{
		check_def_algo(result, flag, 2);
		flag->algo = 2;
	}
	else if (ft_strcmp(str, "--complex") == 0)
	{
		check_def_algo(result, flag, 3);
		flag->algo = 3;
	}
	else if (ft_strcmp(str, "--bench") == 0)
		flag->bench = 1;
}

int	check_flags(char **result, t_flag *flag)
{
	int	i;

	i = 0;
	while (result[i] != NULL)
	{
		if (is_flag(result[i]))
			check_algo_flag(result, result[i], flag);
		else
			is_valid_flag(result, i);
		i++;
	}
	if (flag->algo == -1)
		flag->algo = 0;
	return (i);
}
