/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 15:46:11 by username          #+#    #+#             */
/*   Updated: 2026/12/21 19:55:43 by atouirta         ###   ########.fr       */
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
void	five_numbers(t_stack *a, t_stack *b, t_opscount *x);
void	rank(t_stack *a, t_stack *b);
void	simple(t_stack *a, t_stack *b, t_opscount *x);
void	medium(t_stack *a, t_stack *b, t_opscount *x);
void	complex(t_stack *a, t_stack *b, t_opscount *x);
void	adaptive(double disorder, t_stack *a, t_stack *b, t_opscount *x);

#endif
