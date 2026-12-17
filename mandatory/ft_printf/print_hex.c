/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:00:12 by username          #+#    #+#             */
/*   Updated: 2026/12/15 17:58:59 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_hex(int fd, unsigned long nbr, char type)
{
	int		count;
	char	*dest;
	int		c;

	if (type == 'x')
		dest = "0123456789abcdef";
	else
		dest = "0123456789ABCDEF";
	count = 0;
	c = 0;
	if (nbr >= 16)
	{
		if (ft_check(&count, print_hex(fd, nbr / 16, type)) == -1)
			return (-1);
	}
	c = (nbr % 16);
	if (ft_check(&count, write(fd, dest + c, 1)) == -1)
		return (-1);
	return (count);
}

static int	print_null_pointer(int fd, t_list *fmt)
{
	int	count;
	int	total;

	count = 0;
	total = fmt->width - 5;
	if (fmt->minus == 0 && total > 0)
	{
		if (ft_check(&count, print_pad(fd, total, ' ')) == -1)
			return (-1);
	}
	if (ft_check(&count, write(fd, "(nil)", 5)) == -1)
		return (-1);
	if (fmt->minus == 1 && total > 0)
	{
		if (ft_check(&count, print_pad(fd, total, ' ')) == -1)
			return (-1);
	}
	return (count);
}

static int	calculate_hex(t_list *fmt, unsigned long nbr, int *n_zero,
	int	*prefix_len)
{
	int	len_nbr;

	len_nbr = count_digits(nbr, 16);
	if (fmt->dot == 1 && fmt->precision == 0 && nbr == 0)
		len_nbr = 0;
	*n_zero = 0;
	if (fmt->dot == 1 && fmt->precision != 0 && fmt->precision > len_nbr)
		*n_zero = fmt->precision - len_nbr;
	*prefix_len = 0;
	if (nbr != 0)
	{
		if (fmt->specifier == 'p')
			*prefix_len = 2;
		else if (fmt->hash == 1 && (fmt->specifier == 'x'
				|| fmt->specifier == 'X'))
			*prefix_len = 2;
	}
	return (fmt->width - (len_nbr + *n_zero + *prefix_len));
}

static int	write_hex_start(int fd, t_list *fmt, int total, int prefix_len)
{
	int	count;

	count = 0;
	if (fmt->width != 0 && fmt->minus == 0 && (fmt->dot == 1 || fmt->zero == 0)
		&& total > 0)
		if (ft_check(&count, print_pad(fd, total, ' ')) == -1)
			return (-1);
	if (prefix_len == 2)
	{
		if (fmt->specifier == 'X')
		{
			if (ft_check(&count, write(fd, "0X", 2)) == -1)
				return (-1);
		}
		else if (ft_check(&count, write(fd, "0x", 2)) == -1)
			return (-1);
	}
	if (fmt->dot == 0 && fmt->minus == 0 && fmt->zero == 1 && total > 0)
		if (ft_check(&count, print_pad(fd, total, '0')) == -1)
			return (-1);
	return (count);
}

int	handle_hex(int fd, t_list *fmt, unsigned long nbr, char type)
{
	int	count;
	int	total;
	int	n_zero;
	int	prefix_len;

	if (fmt->specifier == 'p' && nbr == 0)
		return (print_null_pointer(fd, fmt));
	total = calculate_hex(fmt, nbr, &n_zero, &prefix_len);
	count = write_hex_start(fd, fmt, total, prefix_len);
	if (count == -1)
		return (-1);
	if (n_zero > 0)
		if (ft_check(&count, print_pad(fd, n_zero, '0')) == -1)
			return (-1);
	if (!(nbr == 0 && fmt->dot == 1 && fmt->precision == 0))
		if (ft_check(&count, print_hex(fd, nbr, type)) == -1)
			return (-1);
	if (fmt->minus == 1 && total > 0)
		if (ft_check(&count, print_pad(fd, total, ' ')) == -1)
			return (-1);
	return (count);
}
