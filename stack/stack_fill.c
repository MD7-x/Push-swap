/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_fill.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:28:27 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/09 16:29:16 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	stack_fill(t_stack *stack, int *vals, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		stack->array[stack_index(stack, i)] = vals[i];
		i++;
	}
	stack->size = size;
}
