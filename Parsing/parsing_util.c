/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parsing_util.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/01 10:21:01 by username         #+#    #+#              */
/*   Updated: 2026/12/04 14:33:35 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	init(t_flag *flag)
{
	flag->algo = -1;
	flag->bench = 0;
}

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char) s1[i] - (unsigned char) s2[i]);
		i++;
	}
	return ((unsigned char) s1[i] - (unsigned char) s2[i]);
}

void	free_dest(char **dest)
{
	size_t	j;

	j = 0;
	while (dest[j] != NULL)
	{
		free(dest[j]);
		j++;
	}
	free(dest);
	return ;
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
