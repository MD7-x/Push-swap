/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parsing_util2.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/04 14:32:43 by username         #+#    #+#              */
/*   Updated: 2026/12/08 16:12:31 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	error(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

int	is_flag(char *str)
{
	if (ft_strcmp(str, "--adaptive") == 0
		|| ft_strcmp(str, "--simple") == 0
		|| ft_strcmp(str, "--medium") == 0
		|| ft_strcmp(str, "--complex") == 0
		|| ft_strcmp(str, "--bench") == 0)
		return (1);
	return (0);
}
