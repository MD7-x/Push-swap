/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   adaptive.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 14:58:54 by mudouch         #+#    #+#              */
/*   Updated: 2026/12/15 15:05:32 by mudouch        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

void	adaptive(double disorder, t_stack *a, t_stack *b, t_opscount *x)
{
	if (disorder < 0.2)
		simple(a, b, x);
	else if (disorder < 0.5)
		medium(a, b, x);
	else if (disorder >= 0.5)
		complex(a, b, x);
}
