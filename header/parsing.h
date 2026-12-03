/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:27:54 by username          #+#    #+#             */
/*   Updated: 2026/12/03 18:40:18 by mudouch          ###   ########.fr       */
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
void	Error(void);
void	init(t_flag *flag);
int		ft_strcmp(const char *s1, const char *s2);
void	free_dest(char **dest);
int		*save_nbr(char **result, int start, int end, int count);
int		check_flags(char **result, t_flag *flag);
char	**ft_split_args(char **av, int ac, char c);
int	logic_parsing(int ac, char *av[]);
int		find_start(char **result);
int		find_end(char **result);
int		is_valid_num(char **result, int start, int end);

#endif
