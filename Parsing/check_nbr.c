/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_nbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:49 by username          #+#    #+#             */
/*   Updated: 2026/12/04 14:49:56 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static int	ft_atoi(const char *nptr)
{
	size_t	i;
	int		sign;
	int		result;

	i = 0;
	sign = 1;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	result = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + sign * (nptr[i] - '0');
		i++;
	}
	return (result);
}

static int	chek_dup_nbr(int *nbr, int i)
{
	int	j;

	j = i - 1;
	while (j >= 0)
	{
		if (nbr[i] == nbr[j])
			return (1);
		j--;
	}
	return (0);
}

static void	check_num(char *s)
{
	int			j;
	int			digit;
	long long	value;
	long long	limit;

	j = 0;
	limit = INT_MAX;
	if (s[j] == '-' || s[j] == '+')
	{
		if (s[j] == '-')
			limit = -(long long)INT_MIN;
		j++;
	}
	if (s[j] == '\0')
		error();
	value = 0;
	while (s[j])
	{
		if (s[j] < '0' || s[j] > '9')
			error();
		digit = s[j++] - '0';
		if (value > limit / 10 || (value == limit / 10 && digit > limit % 10))
			error();
		value = value * 10 + digit;
	}
}

int	is_valid_num(char **result, int start, int end)
{
	int	count;

	count = 0;
	while (start <= end)
	{
		check_num(result[start]);
		count++;
		start++;
	}
	return (count);
}

int	*save_nbr(char **result, int start, int end, int count)
{
	int	i;
	int	nb;
	int	*nbr;

	nb = 0;
	i = 0;
	nbr = malloc(sizeof(int) * count);
	if (!nbr)
		return (NULL);
	while (i < count && start <= end)
	{
		nb = ft_atoi(result[start]);
		nbr[i] = nb;
		if (chek_dup_nbr(nbr, i))
		{
			free(nbr);
			return (NULL);
		}
		i++;
		start++;
	}
	return (nbr);
}
