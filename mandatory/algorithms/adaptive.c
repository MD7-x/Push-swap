/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atouirta <atouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:58:54 by username          #+#    #+#             */
/*   Updated: 2026/12/19 17:27:23 by atouirta         ###   ########.fr       */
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
		medium(a, b, x);
		x->algo = 2;
	}
	else if (disorder >= 0.5)
	{
		complex(a, b, x);
		x->algo = 3;
	}
}
