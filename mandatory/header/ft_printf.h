/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:29:26 by username          #+#    #+#             */
/*   Updated: 2026/12/17 17:14:42 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stddef.h>

typedef struct s_list
{
	int	fd;
	int	minus;
	int	zero;
	int	hash;
	int	plus;
	int	space;
	int	width;
	int	dot;
	int	precision;
	int	specifier;
}	t_list;

typedef struct s_state
{
	int	i;
	int	count;
}	t_state;

int		ft_printf(int fd, const char *format, ...);
int		ft_check(int *count, int rtn);
void	ft_init(t_list *fmt);
ssize_t	ft_decider(int fd, t_list *fmt, va_list args);
int		count_digits(unsigned long nbr, unsigned long base);
int		print_pad(int fd, int len, char c);
int		print_digit(int fd, unsigned long nbr);
int		print_nbr(t_list *fmt, long nbr);
int		handle_hex(int fd, t_list *fmt, unsigned long nbr, char type);
int		print_char(int fd, t_list *fmt, char c);
int		print_float(t_list *fmt, double nbr);
int		ft_strlen(const char *s);
int		print_str(int fd, t_list *fmt, char *str);
ssize_t	print_ads(int fd, t_list *fmt, void *ptr);
ssize_t	ft_parse_format(t_list *fmt, const char *str, ssize_t i,
			ssize_t *printed);

#endif
