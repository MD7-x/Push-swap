/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:54:22 by username          #+#    #+#             */
/*   Updated: 2026/12/10 14:56:09 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "parsing.h"

int	main(int ac, char *av[])
{
	t_flag	flag;
	t_stack	*stack;
	int		i;

	if (ac == 1)
		return (0);
	stack = NULL;
	stack = logic_parsing(ac, av, &flag);
	if (!stack)
		return (1);
	printf("Capacity: %d\n", stack->cap);
	printf("Size: %d\n", stack->size);
	printf("Head: %d\n", stack->head);
	printf("Array: ");
	i = 0;
	while (i < stack->cap)
	{
		printf("%d ", stack->array[i]);
		i++;
	}
	printf("\n");
	free(stack->array);
	free(stack);
	return (0);
}
