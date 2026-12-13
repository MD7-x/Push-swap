/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:54:22 by username          #+#    #+#             */
/*   Updated: 2026/12/13 20:09:52 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "parsing.h"
#include "algorithms.h"
#include "operations.h"

int	main(int ac, char *av[])
{
	t_flag		flag;
	t_stack		*a;
	t_stack		*b;
	t_opscount	stats = {0};
	int			i;

	if (ac == 1)
		return (0);
	stats = (t_opscount){0};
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
	simple(a, b, &stats);
	i = 0;
	printf("new array: ");
	while (i < a->cap)
	{
		printf("%d ", a->array[stack_index(a, i)]);
		i++;
	}
	printf("\n");
	printf("sa :%d\n", stats.sa);
	printf("sb :%d\n", stats.sb);
	printf("ss :%d\n", stats.ss);
	printf("pa :%d\n", stats.pa);
	printf("pb :%d\n", stats.pa);
	printf("ra :%d\n", stats.ra);
	printf("rb :%d\n", stats.rb);
	printf("rr :%d\n", stats.rr);
	printf("rra :%d\n", stats.rra);
	printf("rrb :%d\n", stats.rrb);
	printf("rrr :%d\n", stats.rrr);
	printf("total :%d\n", stats.total);
	free(a->array);
	free(a);
	return (0);
}
