/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_create.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:38:48 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/10 20:41:40 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

t_stack	*stack_create(int cap)
{
	t_stack	*x;

	if (cap <= 0)
		return (NULL);
	x = malloc(sizeof(t_stack));
	if (! x)
		return (NULL);
	x->array = malloc(cap * sizeof(int));
	if (! (x->array))
	{
		free(x);
		return (NULL);
	}
	return (x);
}
