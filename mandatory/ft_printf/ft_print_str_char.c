/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str_char.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 13:48:05 by username          #+#    #+#             */
/*   Updated: 2026/12/17 17:01:03 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_char(int fd, t_list *fmt, char c)
{
	int	count;

	count = 0;
	if (fmt->width != 0)
	{
		if (fmt->minus == 1)
		{
			if (ft_check(&count, write(fd, &c, 1)) == -1
				|| ft_check(&count,
					print_pad(fd, fmt->width - 1, ' ')) == -1)
				return (-1);
		}
		else
		{
			if (ft_check(&count,
					print_pad(fd, fmt->width - 1, ' ')) == -1
				|| ft_check(&count, write(fd, &c, 1)) == -1)
				return (-1);
		}
	}
	else if (ft_check(&count, write(fd, &c, 1)) == -1)
		return (-1);
	return (count);
}

int	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

static char	*check_null(t_list *fmt, char *str)
{
	if (!str)
	{
		if (fmt->dot == 1 && fmt->precision < 6)
			return ("");
		return ("(null)");
	}
	return (str);
}

int	print_str(int fd, t_list *fmt, char *str)
{
	int	len;
	int	spaces;
	int	count;

	count = 0;
	str = check_null(fmt, str);
	len = ft_strlen(str);
	if (fmt->dot == 1 && fmt->precision < len)
		len = fmt->precision;
	spaces = fmt->width - len;
	if (fmt->minus == 1)
	{
		if (ft_check(&count, write(fd, str, len)) == -1
			|| ft_check(&count, print_pad(fd, spaces, ' ')) == -1)
			return (-1);
	}
	else
	{
		if (ft_check(&count, print_pad(fd, spaces, ' ')) == -1
			|| ft_check(&count, write(fd, str, len)) == -1)
			return (-1);
	}
	return (count);
}

ssize_t	print_ads(int fd, t_list *fmt, void *ptr)
{
	ssize_t	count;

	count = 0;
	count += handle_hex(fd, fmt, (unsigned long) ptr, 'x');
	return (count);
}
