/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:29:45 by username          #+#    #+#             */
/*   Updated: 2026/12/17 17:02:26 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	handle_format(int fd, const char *format, va_list args,
		t_state *st)
{
	t_list	fmt;
	ssize_t	printed;

	ft_init(&fmt);
	fmt.fd = fd;
	st->i = ft_parse_format(&fmt, format, st->i + 1, &printed);
	if (st->i == -1)
		return (-1);
	if (ft_check(&st->count, printed) == -1)
		return (-1);
	if (format[st->i] == '\0')
		return (1);
	if (ft_check(&st->count, ft_decider(fd, &fmt, args)) == -1)
		return (-1);
	return (0);
}

static int	help_ft_printf(int fd, const char *format, va_list args)
{
	t_state	st;
	int		result;

	st.i = 0;
	st.count = 0;
	while (format[st.i] != '\0')
	{
		if (format[st.i] == '%')
		{
			result = handle_format(fd, format, args, &st);
			if (result == -1)
				return (-1);
			if (result == 1)
				return (st.count);
		}
		else if (ft_check(&st.count, write(fd, &format[st.i], 1)) == -1)
			return (-1);
		st.i++;
	}
	return (st.count);
}

int	ft_printf(int fd, const char *format, ...)
{
	int		count;
	va_list	args;

	if (format == NULL)
		return (-1);
	va_start(args, format);
	count = help_ft_printf(fd, format, args);
	va_end(args);
	return (count);
}
