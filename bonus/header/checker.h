/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 13:03:11 by username          #+#    #+#             */
/*   Updated: 2026/12/21 20:05:32 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include <stdlib.h>
# include "get_next_line.h"
# include "operations.h"
# include "stack.h"
# include "parsing.h"

int		has_flag(char **result);
int		operation(char *line, t_stack *a, t_stack *b, t_opscount *x);
void	free_stacks(t_stack *a, t_stack *b);
int		is_sorted(t_stack *stack);
void	clear_input(void);
#endif
