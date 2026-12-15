/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:25:50 by username          #+#    #+#             */
/*   Updated: 2026/12/15 16:18:05 by atouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OPERATIONS_H
# define OPERATIONS_H

# include "stack.h"
# include "unistd.h"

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
