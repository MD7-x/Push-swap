/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_nbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:49 by username          #+#    #+#             */
/*   Updated: 2026/12/03 18:25:20 by mudouch          ###   ########.fr       */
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

int	is_valid_num(char **result, int start, int end)
{
	int			i;
	int			j;
	int			has_digit;
	int			sign;
	int			digit;
	int			count;
	long long	value;
	long long	limit;

	i = start;
	count = 0;
	while (i <= end)
	{
		sign = 1;
		value = 0;
		has_digit = 0;
		j = 0;
		if (result[i][j] == '\0')
			Error();
		if (result[i][j] == '-' || result[i][j] == '+')
		{
			if (result[i][j] == '-')
				sign = -1;
			j++;
		}
		//not me.
		if (sign == 1)
			limit = INT_MAX;
		else
			limit = -(long long) INT_MIN;
		while (result[i][j] != '\0')
		{
			if (result[i][j] < '0' || result[i][j] > '9')
				Error();
			digit = result[i][j] - '0';
			if (value > limit / 10
					|| (value == limit / 10 && digit > limit % 10))
			Error();
			value = value * 10 + digit;
			has_digit = 1;
			j++;
		}
		if (has_digit == 0)
			Error();
		//not me.
		count++;
		i++;
	}
	return (count);
}

int	*save_nbr(char **result, int start, int end, int count)
{
	int	i;
	int	nb;

	nb = 0;
	i = 0;
	int	*nbr = malloc(sizeof(int) *count);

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
