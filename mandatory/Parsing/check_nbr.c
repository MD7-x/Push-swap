/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_nbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:49 by username          #+#    #+#             */
/*   Updated: 2026/12/21 18:46:57 by atouirta         ###   ########.fr       */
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

static int	check_dup_nbr(int *nbr, int i)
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
		if (check_dup_nbr(nbr, i))
		{
			free(nbr);
			free_dest(result);
			error();
		}
		i++;
		start++;
	}
	return (nbr);
}

static void	check_num(char **result, char *s)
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
		free_and_error(result);
	value = 0;
	while (s[j])
	{
		if (s[j] < '0' || s[j] > '9')
			free_and_error(result);
		digit = s[j++] - '0';
		if (value > limit / 10 || (value == limit / 10 && digit > limit % 10))
			free_and_error(result);
		value = value * 10 + digit;
	}
}

int	is_valid_num(char **result, int start, int end)
{
	int	count;

	count = 0;
	while (start <= end)
	{
		check_num(result, result[start]);
		count++;
		start++;
	}
	return (count);
}
