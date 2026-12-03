/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:39:42 by username          #+#    #+#             */
/*   Updated: 2026/12/03 18:26:32 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static size_t	ft_count_word(char **av, int ac, char c)
{
	size_t	i;
	int		j;
	int		count;
	int		words;

	j = 1;
	words = 0;
	while (j < ac)
	{
		if (av[j] == NULL)
			Error();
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
		if (count == 0)
			Error();
		words += count;
		j++;
	}
	return (words);
}

static size_t	ft_len_word(char *s, char c)
{
	size_t	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static void	free_s_dest(char **dest, size_t j)
{
	while (j > 0)
	{
		j--;
		free(dest[j]);
	}
	free(dest);
	return ;
}

static char	**copy(size_t n_word, char **dest, char **av, char c)
{
	size_t	i;
	size_t	j;
	size_t	k;
	size_t	len;

	i = 1;
	k = 0;
	while (av[i] && k < n_word)
	{
		j = 0;
		while (av[i][j])
		{
			while (av[i][j] == c && av[i][j] != '\0')
				j++;
			if (av[i][j] != '\0')
			{
				len = ft_len_word(&av[i][j], c);
				dest[k] = malloc(sizeof(char) * (len + 1));
				if (!dest[k])
					return (free_s_dest(dest, k), NULL);
				len = 0;
				while (av[i][j] != c && av[i][j] != '\0')
					dest[k][len++] = av[i][j++];
				dest[k][len] = '\0';
				k++;
			}
		}
		i++;
	}
	dest[k] = NULL;
	return (dest);
}

char	**ft_split_args(char **av, int ac, char c)
{
	char	**dest;
	size_t	n_word;
	char	**res;

	n_word = ft_count_word(av, ac, c) + 1;
	dest = malloc(sizeof(char *)*n_word);
	if (!dest)
		return (NULL);
	res = copy(n_word, dest, av, c);
	return (res);
}
