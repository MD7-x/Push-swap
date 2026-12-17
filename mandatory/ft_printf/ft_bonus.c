/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bonus.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:10:57 by username          #+#    #+#             */
/*   Updated: 2026/12/17 17:00:51 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	count_flags(t_list *fmt, const char *str, int i)
{
	while (str[i] == '-' || str[i] == '0' || str[i] == '#'
		|| str[i] == '+' || str[i] == ' ')
	{
		if (str[i] == '-')
			fmt->minus = 1;
		else if (str[i] == '0')
			fmt->zero = 1;
		else if (str[i] == '#')
			fmt->hash = 1;
		else if (str[i] == '+')
			fmt->plus = 1;
		else if (str[i] == ' ')
			fmt->space = 1;
		i++;
	}
	return (i);
}

static ssize_t	get_number(const char *str, ssize_t *i)
{
	ssize_t	result;

	result = 0;
	while (str[*i] >= '0' && str[*i] <= '9')
	{
		result = result * 10 + (str[*i] - '0');
		(*i)++;
	}
	return (result);
}

static int	print_doth(t_list *fmt, const char *str, ssize_t *i, int *pos)
{
	int	count;
	int	len;

	count = 0;
	if (ft_check(&count, write(fmt->fd, &str[pos[0]],
				pos[1] + 1 - pos[0])) == -1)
		return (-1);
	if (ft_check(&count, write(fmt->fd, ".", 1)) == -1)
		return (-1);
	if (ft_check(&count, print_digit(fmt->fd, fmt->precision)) == -1)
		return (-1);
	len = ft_strlen(&str[*i]);
	if (ft_check(&count, write(fmt->fd, &str[*i], len)) == -1)
		return (-1);
	*i += len;
	return (count);
}

static ssize_t	ft_doth(t_list *fmt, const char *str, ssize_t *i,
		int percent)
{
	int		b;
	int		pos[2];
	ssize_t	count;

	fmt->width = get_number(str, i);
	b = *i - 1;
	if (str[*i] == '.')
	{
		fmt->dot = 1;
		(*i)++;
	}
	fmt->precision = get_number(str, i);
	count = 0;
	if (str[*i] == '.')
	{
		pos[0] = percent;
		pos[1] = b;
		count = print_doth(fmt, str, i, pos);
		if (count == -1)
			return (-1);
	}
	return (count);
}

ssize_t	ft_parse_format(t_list *fmt, const char *str, ssize_t i,
		ssize_t *printed)
{
	int	percent;

	percent = i - 1;
	*printed = 0;
	i = count_flags(fmt, str, i);
	*printed = ft_doth(fmt, str, &i, percent);
	if (*printed == -1)
		return (-1);
	fmt->specifier = str[i];
	if (fmt->minus == 1)
		fmt->zero = 0;
	if (fmt->dot == 1 && (fmt->specifier == 'd' || fmt->specifier == 'i'
			|| fmt->specifier == 'u' || fmt->specifier == 'x'
			|| fmt->specifier == 'X'))
		fmt->zero = 0;
	if (fmt->plus == 1)
		fmt->space = 0;
	return (i);
}
