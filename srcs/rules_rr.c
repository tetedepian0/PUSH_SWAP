/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rules_rr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:01:11 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/18 15:36:14 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	rra(t_stack *a, int bench)
{
	t_node	*tmp;

	if (!a || !a->first)
		return (0);
	tmp = a->first;
	while (tmp->next != a->last)
		tmp = tmp->next;
	a->first = a->last;
	a->last = tmp;
	if (!bench)
		return (write(1, "rra\n", 4));
	return (1);
}

int	rrb(t_stack *b, int bench)
{
	t_node	*tmp;

	if (!b || !b->first)
		return (0);
	tmp = b->first;
	while (tmp->next != b->last)
		tmp = tmp->next;
	b->first = b->last;
	b->last = tmp;
	if (!bench)
		return (write(1, "rrb\n", 4));
	return (1);
}

int	rrr(t_stack *a, t_stack *b, int bench)
{
	if (!(!rra(a, 0) || !rrb(b, 0)))
		return (0);
	if (!bench)
		return (write(1, "rrr\n", 4));
	return (1);
}
