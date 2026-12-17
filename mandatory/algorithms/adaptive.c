/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   adaptive.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 14:58:54 by username         #+#    #+#              */
/*   Updated: 2026/12/17 15:49:40 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

void	adaptive(double disorder, t_stack *a, t_stack *b, t_opscount *x)
{
	if (disorder < 0.2)
	{
		simple(a, b, x);
		x->algo = 1;
	}
	else if (disorder < 0.5)
	{
		//medium(a, b, x);
		x->algo = 2;
	}
	else if (disorder >= 0.5)
	{
		complex(a, b, x);
		x->algo = 3;
	}
}
