/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:54:22 by username          #+#    #+#             */
/*   Updated: 2026/12/12 00:44:01 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "parsing.h"
#include "algorithms.h"

int	main(int ac, char *av[])
{
	t_flag	flag;
	t_stack	*a;
	t_stack *b;
	int		i;

	if (ac == 1)
		return (0);
	a = NULL;
	a = logic_parsing(ac, av, &flag);
	if (!a)
		return (1);
	printf("Capacity: %d\n", a->cap);
	printf("Size: %d\n", a->size);
	printf("Head: %d\n", a->head);
	printf("Array: ");
	i = 0;
	while (i < a->cap)
	{
		printf("%d ", a->array[i]);
		i++;
	}
	printf("\n");
	printf("Disorder: %.2f\n", compute_disorder(a));
	
	b = stack_create(a->cap);
	stack_init(b, a->cap, 0);
	printf("B Capacity: %d\n", b->cap);
	printf("B size: %d\n", b->size);
	simple(a, b);
	i = 0;
	while (i < a->cap)
	{
		printf("%d ", a->array[i]);
		i++;
	}
	
	printf("\nWOW");
	free(a->array);
	free(a);
	return (0);
}
