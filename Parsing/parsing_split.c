/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_split.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:39:42 by username          #+#    #+#             */
/*   Updated: 2026/12/04 14:09:40 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static int	ft_help_count(char **av, int j, char c)
{
	int		count;
	size_t	i;

	count = 0;
	i = 0;
	while (av[j][i] != '\0')
	{
		while (av[j][i] == c && av[j][i] != '\0')
			i++;
		if (av[j][i] != '\0')
		{
			count++;
			while (av[j][i] != '\0' && av[j][i] != c)
				i++;
		}
	}
	return (count);
}

static size_t	ft_count_word(char **av, int ac, char c)
{
	size_t	i;
	int		j;
	int		count;
	int		words;

	j = 1;
	words = 0;
	count = 0;
	while (j < ac)
	{
		if (av[j] == NULL)
			error();
		count = ft_help_count(av, j, c);
		if (count == 0)
			error();
		words += count;
		j++;
	}
	return (words);
}

static int	help_copy(char **dest, size_t *k, char *s)
{
	size_t	len;
	size_t	l;
	char	c;

	c = " ";
	i = 0;
	len = ft_len_word(s, c);
	dest[*k] = malloc(sizeof(char) * (len + 1));
	if (!dest[*k])
		return (free_s_dest(dest, k), 0);
	l = 0;
	while (l < len)
	{
		dest[*k][l] = s[l];
		l++;
	}
	dest[*k][len] = '\0';
	(*k)++;
	return (1);
}

static char	**copy(size_t n_word, char **dest, char **av)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = 1;
	k = 0;
	while (av[i] && k < n_word)
	{
		j = 0;
		while (av[i][j])
		{
			while (av[i][j] == ' ' && av[i][j] != '\0')
				j++;
			if (av[i][j] != '\0')
			{
				if (!help_copy(dest, &k, &av[i][j]))
					return (NULL);
				j += ft_len_word(&avv[i][j], ' ');
			}
		}
		i++;
	}
	dest[k] = NULL;
	return (dest);
}

char	**ft_split_args(char **av, int ac)
{
	char	**dest;
	size_t	n_word;
	char	**res;

	n_word = ft_count_word(av, ac, ' ') + 1;
	dest = malloc(sizeof(char *) * n_word);
	if (!dest)
		return (NULL);
	res = copy(n_word, dest, av, ' ');
	return (res);
}
