/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 15:46:11 by mudouch          #+#    #+#             */
/*   Updated: 2026/12/15 15:06:41 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ALGORITHMS_H
# define ALGORITHMS_H

# include "stack.h"
# include "operations.h"
# include <stdio.h>

double	compute_disorder(t_stack *a);
void	simple(t_stack *a, t_stack *b, t_opscount *x);
void	complex(t_stack *a, t_stack *b, t_opscount *x);
void	adaptive(double disorder, t_stack *a, t_stack *b, t_opscount *x);

#endif
