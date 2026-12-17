/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker.h                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/17 13:03:11 by username         #+#    #+#              */
/*   Updated: 2026/12/17 15:09:09 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include <stdlib.h>
# include "get_next_line.h"
# include "operations.h"
# include "stack.h"
# include "parsing.h"

int		operation(char *line, t_stack *a, t_stack *b, t_opscount *x);
void	free_stacks(t_stack *a, t_stack *b);
int		is_sorted(t_stack *stack);
#endif
