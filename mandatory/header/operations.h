/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   operations.h                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 16:25:50 by username         #+#    #+#              */
/*   Updated: 2026/12/17 15:42:49 by username        ###   ########.fr        */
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

void	sa(t_stack *a, t_opscount *x);
void	sb(t_stack *b, t_opscount *x);
void	ss(t_stack *a, t_stack *b, t_opscount *x);
void	pa(t_stack *a, t_stack *b, t_opscount *x);
void	pb(t_stack *a, t_stack *b, t_opscount *x);
void	ra(t_stack *a, t_opscount *x);
void	rb(t_stack *b, t_opscount *x);
void	rr(t_stack *a, t_stack *b, t_opscount *x);
void	rra(t_stack *a, t_opscount *x);
void	rrb(t_stack *b, t_opscount *x);
void	rrr(t_stack *a, t_stack *b, t_opscount *x);

#endif
