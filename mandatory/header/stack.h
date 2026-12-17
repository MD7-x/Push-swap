/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:32:15 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/16 16:38:48 by atouirta         ###   ########.fr       */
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