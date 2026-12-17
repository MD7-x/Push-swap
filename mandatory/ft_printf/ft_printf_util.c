/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_util.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 13:17:53 by username          #+#    #+#             */
/*   Updated: 2026/12/17 17:01:30 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_check(int *count, int rtn)
{
	if (rtn == -1)
		return (-1);
	*count += rtn;
	return (0);
}

void	ft_init(t_list *fmt)
{
	fmt->fd = 0;
	fmt->minus = 0;
	fmt->zero = 0;
	fmt->hash = 0;
	fmt->plus = 0;
	fmt->space = 0;
	fmt->width = 0;
	fmt->dot = 0;
	fmt->precision = 0;
	fmt->specifier = 0;
}

ssize_t	ft_decider(int fd, t_list *fmt, va_list args)
{
	if (fmt->specifier == 'c')
		return (print_char(fd, fmt, va_arg(args, int)));
	else if (fmt->specifier == 's')
		return (print_str(fd, fmt, va_arg(args, char *)));
	else if (fmt->specifier == 'p')
		return (print_ads(fd, fmt, va_arg(args, void *)));
	else if (fmt->specifier == 'd' || fmt->specifier == 'i')
		return (print_nbr(fmt, va_arg(args, int)));
	else if (fmt->specifier == 'f')
		return (print_float(fmt, va_arg(args, double)));
	else if (fmt->specifier == 'u')
		return (print_nbr(fmt, va_arg(args, unsigned int)));
	else if (fmt->specifier == 'x' || fmt->specifier == 'X')
		return (handle_hex(fd, fmt, va_arg(args, unsigned int),
				fmt->specifier));
	else if (fmt->specifier == '%')
		return (write(fd, "%%", 1));
	return (0);
}

int	count_digits(unsigned long nbr, unsigned long base)
{
	int	count;

	count = 1;
	while (nbr >= base)
	{
		nbr = nbr / base;
		count++;
	}
	return (count);
}

int	print_pad(int fd, int len, char c)
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	if (len <= 0)
		return (0);
	while (i < len)
	{
		if (ft_check(&count, write(fd, &c, 1)) == -1)
			return (-1);
		i++;
	}
	return (count);
}
