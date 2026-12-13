/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 15:46:11 by atouirta          #+#    #+#             */
/*   Updated: 2026/12/13 19:10:48 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ALGORITHMS_H
# define ALGORITHMS_H

# include "stack.h"
# include "operations.h"
# include <stdio.h>

double	compute_disorder(t_stack *a);
void	simple(t_stack *a, t_stack *b, t_opscount *x);

#endif