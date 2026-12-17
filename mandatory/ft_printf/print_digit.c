/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_digit.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:10:28 by username          #+#    #+#             */
/*   Updated: 2026/12/17 17:40:00 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static char	get_sign(t_list *fmt, long nbr)
{
	if (nbr < 0)
		return ('-');
	else if (fmt->plus && (fmt->specifier == 'd' || fmt->specifier == 'i'))
		return ('+');
	else if (fmt->space && (fmt->specifier == 'd' || fmt->specifier == 'i'))
		return (' ');
	return ('\0');
}

static int	write_padding(t_list *fmt, int total, int *count)
{
	if (fmt->width != 0 && fmt->minus == 0
		&& (fmt->dot == 1 || fmt->zero == 0) && total > 0)
		if (ft_check(count, print_pad(fmt->fd, total, ' ')) == -1)
			return (-1);
	if (fmt->dot == 0 && fmt->minus == 0 && fmt->zero == 1 && total > 0)
		if (ft_check(count, print_pad(fmt->fd, total, '0')) == -1)
			return (-1);
	return (0);
}

static int	write_nbr(t_list *fmt, unsigned long unbr, char sign,
		int n_zero)
{
	int	count;
	int	len_nbr;
	int	total;

	count = 0;
	len_nbr = count_digits(unbr, 10);
	if (fmt->dot == 1 && fmt->precision == 0 && unbr == 0)
		len_nbr = 0;
	total = fmt->width - len_nbr - n_zero;
	if (sign != '\0')
		total--;
	if (write_padding(fmt, total, &count) == -1)
		return (-1);
	if (sign != '\0' && ft_check(&count, write(fmt->fd, &sign, 1)) == -1)
		return (-1);
	if (n_zero > 0
		&& ft_check(&count, print_pad(fmt->fd, n_zero, '0')) == -1)
		return (-1);
	if (!(unbr == 0 && fmt->dot == 1 && fmt->precision == 0))
		if (ft_check(&count, print_digit(fmt->fd, unbr)) == -1)
			return (-1);
	if (fmt->minus == 1 && total > 0)
		if (ft_check(&count, print_pad(fmt->fd, total, ' ')) == -1)
			return (-1);
	return (count);
}

int	print_digit(int fd, unsigned long nbr)
{
	int		count;
	char	c;

	count = 0;
	if (nbr >= 10)
		if (ft_check(&count, print_digit(fd, nbr / 10)) == -1)
			return (-1);
	c = (nbr % 10) + '0';
	if (ft_check(&count, write(fd, &c, 1)) == -1)
		return (-1);
	return (count);
}

int	print_nbr(t_list *fmt, long nbr)
{
	unsigned long	unbr;
	int				len_nbr;
	int				n_zero;
	int				total;
	char			sign;

	unbr = nbr;
	if (nbr < 0)
	{
		unbr = -(nbr + 1);
		unbr++;
	}
	sign = get_sign(fmt, nbr);
	len_nbr = count_digits(unbr, 10);
	if (fmt->dot == 1 && fmt->precision == 0 && unbr == 0)
		len_nbr = 0;
	n_zero = 0;
	if (fmt->dot == 1 && fmt->precision > len_nbr)
		n_zero = fmt->precision - len_nbr;
	total = fmt->width - len_nbr - n_zero;
	if (sign != '\0')
		total--;
	return (write_nbr(fmt, unbr, sign, n_zero));
}
