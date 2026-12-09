/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_index.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:28:29 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/09 16:40:05 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

int	stack_index(t_stack *stack, int logical_index)
{
	int	new_index;

	new_index = (stack->head + logical_index) % stack->cap;
	return (new_index);
}
