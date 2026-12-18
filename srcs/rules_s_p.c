/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rules_s_p.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:33:58 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/18 15:36:43 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	sa(t_stack *a, int bench)
{
	int	tmp;

	if (!a && (!a->first || !a->first->next))
		return (0);
	tmp = a->first->number;
	a->first->number = a->first->next->number;
	a->first->next->number = tmp;
	if (!bench)
		return (write(1, "sa\n", 3) != 0);
	return (1);
}

int	sb(t_stack *b, int bench)
{
	int	tmp;

	if (!b && (!b->first || !b->first->next))
		return (0);
	tmp = b->first->number;
	b->first->number = b->first->next->number;
	b->first->next->number = tmp;
	if (!bench)
		return (write(1, "sb\n", 3) != 0);
	return (1);
}

int	ss(t_stack *a, t_stack *b, int bench)
{
	sa(a, 0);
	sb(b, 0);
	if (!bench)
		return (write(1, "ss\n", 3) != 0);
	return (1);
}

int	pa(t_stack *a, t_stack *b, int bench)
{
	if (!b || !b->first)
		return (0);
	(void) add_first_node(a, steal_first_node(b));
	if (!bench)
		write(1, "pa\n", 3);
	return (1);
}

int	pb(t_stack *a, t_stack *b, int bench)
{
	if (!a || !a->first)
		return (0);
	(void) add_first_node(b, steal_first_node(a));
	if (!bench)
		write(1, "pb\n", 3);
	return (1);
}
