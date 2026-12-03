/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flag.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:34 by username          #+#    #+#             */
/*   Updated: 2026/12/03 18:25:22 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static void	check_def_algo(t_flag *flag, int i)
{
	if (flag->algo != -1 && flag->algo != i)
		Error();
}

static void	is_valid_flag(char **av, int i)
{
	if (av[i][0] == '-' && av[i][1] == '-')
		Error();
}

static int	is_flag(char *str)
{
	if (ft_strcmp(str, "--adaptive") == 0
		|| ft_strcmp(str, "--simple") == 0
		|| ft_strcmp(str, "--medium") == 0
		|| ft_strcmp(str, "--complex") == 0
		|| ft_strcmp(str, "--bench") == 0)
		return (1);
	return (0);
}

int	find_start(char **result)
{
	int	i;

	i = 0;
	while (result[i] != NULL && is_flag(result[i]))
		i++;
	return (i);
}

int	find_end(char **result)
{
	int	i;

	i = 0;
	while (result[i] != NULL)
		i++;
	i--;
	while (i >= 0 && is_flag(result[i]))
		i--;
	return (i);
}

static void	check_algo_flag(char *str, t_flag *flag)
{
	if (ft_strcmp(str, "--adaptive") == 0)
	{
		check_def_algo(flag, 0);
		flag->algo = 0;
	}
	else if (ft_strcmp(str, "--simple") == 0)
	{
		check_def_algo(flag, 1);
		flag->algo = 1;
	}
	else if (ft_strcmp(str, "--medium") == 0)
	{
		check_def_algo(flag, 2);
		flag->algo = 2;
	}
	else if (ft_strcmp(str, "--complex") == 0)
	{
		check_def_algo(flag, 3);
		flag->algo = 3;
	}
}

int	check_flags(char **result, t_flag *flag)
{
	int	i;

	i = 0;
	while (result[i] != NULL)
	{
		if (is_flag(result[i]))
			check_algo_flag(result[i], flag);
		else if (ft_strcmp(result[i], "--bench") == 0)
			flag->bench = 1;
		else
			is_valid_flag(result, i);
		i++;
	}
	return (i);
}
