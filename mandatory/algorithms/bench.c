/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:36:07 by username          #+#    #+#             */
/*   Updated: 2026/12/17 17:06:49 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include "ft_printf.h"
#include "operations.h"

void	print_adaptive(t_opscount *ops)
{
	if (ops->algo == 1)
	{
		ft_printf(2, "[bench] strategy: Adaptive / O(n²)\n");
	}
	else if (ops->algo == 2)
	{
		ft_printf(2, "[bench] strategy: Adaptive / O(n√n)\n");
	}
	else if (ops->algo == 3)
	{
		ft_printf(2, "[bench] strategy: Adaptive / O(n log n)\n");
	}
}

void	bench(t_flag *flag, t_opscount *ops, double disorder)
{
	ft_printf(2, "[bench] disorder: %f%%\n", disorder * 100);
	if (flag->algo == 0)
		print_adaptive(ops);
	else if (flag->algo == 1)
		ft_printf(2, "[bench] strategy: Simple / O(n²)\n");
	else if (flag->algo == 2)
		ft_printf(2, "[bench] strategy: Medium / O(n√n)\n");
	else if (flag->algo == 3)
		ft_printf(2, "[bench] strategy: Complex / O(n log n)\n");
	ft_printf(2, "[bench] total_ops: %i\n", ops->total);
	ft_printf(2, "[bench] sa: %i sb: %i ss: %i pa: %i pb: %i\n",
		ops->sa, ops->sb, ops->ss, ops->pa, ops->pb);
	ft_printf(2, "[bench] ra: %i rb: %i rr: %i rra: %i rrb: %i rrr: %i\n",
		ops->ra, ops->rb, ops->rr, ops->rra, ops->rrb, ops->rrr);
}
