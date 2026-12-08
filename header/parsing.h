/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parsing.h                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/01 09:27:54 by username         #+#    #+#              */
/*   Updated: 2026/12/08 16:12:24 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

# define INT_MAX 2147483647
# define INT_MIN -2147483648

typedef struct s_flag
{
	int	algo;
	// -1 = nothing, 0 = adaptive (default), 1 = simple, 2 = medium, 3 = complex
	int	bench;
	// 0 or 1
}	t_flag;

typedef struct s_split
{
	char	**dest;
	char	**av;
	size_t	n_word;
	int		ac;
	char	c;
}	t_split;
void	error(void);
void	init(t_flag *flag);
void	free_dest(char **dest);
int		find_end(char **result);
int		find_start(char **result);
size_t	ft_len_word(char *s);
int		logic_parsing(int ac, char *av[]);
int		is_flag(char *str);
void	free_s_dest(char **dest, size_t *k);
char	**ft_split_args(char **av, int ac);
int		check_flags(char **result, t_flag *flag);
int		ft_strcmp(const char *s1, const char *s2);
int		is_valid_num(char **result, int start, int end);
int		*save_nbr(char **result, int start, int end, int count);

#endif
