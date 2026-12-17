/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:28:31 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/09 16:30:17 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	stack_init(t_stack *stack, int cap, int size)
{
	stack->cap = cap;
	stack->size = size;
	stack->head = 0;
}
