/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:32:15 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/15 16:11:44 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H

# define STACK_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int	*array;
	int	cap;
	int	size;
	int	head;
}	t_stack;

t_stack	*stack_create(int cap);
void	stack_init(t_stack *stack, int cap, int size);
int		stack_index(t_stack *stack, int logical_index);
void	stack_fill(t_stack *stack, int *values, int size);

#endif