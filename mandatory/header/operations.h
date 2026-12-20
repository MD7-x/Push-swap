/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:25:50 by username          #+#    #+#             */
/*   Updated: 2026/12/20 17:31:13 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OPERATIONS_H
# define OPERATIONS_H

# include "stack.h"

typedef struct s_opscount
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	algo;
	int	total;
}	t_opscount;

void	sa(t_stack *a, t_opscount *x, int p);
void	sb(t_stack *b, t_opscount *x, int p);
void	ss(t_stack *a, t_stack *b, t_opscount *x, int p);
void	pa(t_stack *a, t_stack *b, t_opscount *x, int p);
void	pb(t_stack *a, t_stack *b, t_opscount *x, int p);
void	ra(t_stack *a, t_opscount *x, int p);
void	rb(t_stack *b, t_opscount *x, int p);
void	rr(t_stack *a, t_stack *b, t_opscount *x, int p);
void	rra(t_stack *a, t_opscount *x, int p);
void	rrb(t_stack *b, t_opscount *x, int p);
void	rrr(t_stack *a, t_stack *b, t_opscount *x, int p);

#endif
