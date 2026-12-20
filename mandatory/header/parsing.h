/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:27:54 by username          #+#    #+#             */
/*   Updated: 2026/12/18 11:31:10 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include "stack.h"
# include "operations.h"
# define INT_MAX 2147483647
# define INT_MIN -2147483648

typedef struct s_flag
{
	int	algo;
	int	bench;
}	t_flag;

void	error(void);
int		is_flag(char *str);
void	init(t_flag *flag);
size_t	ft_len_word(char *s);
void	free_dest(char **dest);
int		find_end(char **result);
int		find_start(char **result);
char	**ft_split_args(char **av, int ac);
t_stack	*logic_parsing(int ac, char *av[], t_flag *flag);
void	free_s_dest(char **dest, size_t *k);
int		check_flags(char **result, t_flag *flag);
int		*get_numbers(char **result, int *count);
int		ft_strcmp(const char *s1, const char *s2);
t_stack	*build_stack(int *nbr, int count);
void	free_and_error(char **result);
int		is_valid_num(char **result, int start, int end);
int		*save_nbr(char **result, int start, int end, int count);
void	bench(t_flag *flag, t_opscount *ops, double disorder);

#endif
