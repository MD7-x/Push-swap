/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 15:46:11 by username          #+#    #+#             */
/*   Updated: 2026/12/17 16:04:02 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ALGORITHMS_H
# define ALGORITHMS_H

# include "stack.h"
# include "operations.h"

typedef struct s_min
{
	int	min;
	int	min_index;
}	t_min;

double	compute_disorder(t_stack *a);
void	three_numbers(t_stack *a, t_opscount *j);
void	simple(t_stack *a, t_stack *b, t_opscount *x);
void	complex(t_stack *a, t_stack *b, t_opscount *x);
void	adaptive(double disorder, t_stack *a,
			t_stack	*b, t_opscount *x);

#endif
