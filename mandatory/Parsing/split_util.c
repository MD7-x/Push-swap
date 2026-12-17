/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:56:10 by username          #+#    #+#             */
/*   Updated: 2026/12/04 14:03:13 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

size_t	ft_len_word(char *s)
{
	size_t	i;
	char	c;

	c = ' ';
	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

void	free_s_dest(char **dest, size_t *k)
{
	while (*k > 0)
	{
		(*k)--;
		free(dest[*k]);
	}
	free(dest);
}
