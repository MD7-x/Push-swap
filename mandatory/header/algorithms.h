/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 15:46:11 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/20 15:36:29 by atouirta         ###   ########.fr       */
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

typedef struct s_max
{
	int	max;
	int	max_index;
}	t_max;

double	compute_disorder(t_stack *a);
void	three_numbers(t_stack *a, t_opscount *j);
void	rank(t_stack *a);
void	simple(t_stack *a, t_stack *b, t_opscount *x);
void	complex(t_stack *a, t_stack *b, t_opscount *x);
void	adaptive(double disorder, t_stack *a, t_stack *b, t_opscount *x);

#endif
