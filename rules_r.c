/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rules_r.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:00:10 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/14 13:46:21 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *a)
{
	if (!a || !a->first)
		return ;
	a->first = a->first->next;
	a->last = a->last->next;
}

void	rb(t_stack *b)
{
	if (!b || !b->first)
		return ;
	b->first = b->first->next;
	b->last = b->last->next;
}

void	rr(t_stack *a, t_stack *b)
{
	ra(a);
	rb(b);
}
