/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rules_rr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:01:11 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/14 13:54:46 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack *a)
{
	t_node	*tmp;

	if (!a || !a->first)
		return ;
	tmp = a->first;
	while (tmp->next != a->last)
		tmp = tmp->next;
	a->first = a->last;
	a->last = tmp;
}

void	rrb(t_stack *b)
{
	t_node	*tmp;

	if (!b || !b->first)
		return ;
	tmp = b->first;
	while (tmp->next != b->last)
		tmp = tmp->next;
	b->first = b->last;
	b->last = tmp;
}

void	rrr(t_stack *a, t_stack *b)
{
	rra(a);
	rrb(b);
}
