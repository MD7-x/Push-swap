/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_float.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:55:16 by username          #+#    #+#             */
/*   Updated: 2026/12/17 18:01:06 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_float(t_list *fmt, double nbr)
{
	int				whole;
	int				decimal;
	int				count;
	unsigned long	value;

	count = 0;
	whole = (int)nbr;
	value = (unsigned long)(nbr * 100);
	decimal = value % 100;
	if (ft_check(&count, print_digit(fmt->fd, whole)) == -1)
		return (-1);
	if (ft_check(&count, write(fmt->fd, ".", 1)) == -1)
		return (-1);
	if (decimal < 10)
		if (ft_check(&count, write(fmt->fd, "0", 1)) == -1)
			return (-1);
	if (ft_check(&count, print_digit(fmt->fd, decimal)) == -1)
		return (-1);
	return (count);
}
