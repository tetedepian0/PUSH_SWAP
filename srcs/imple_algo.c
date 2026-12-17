/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   imple_algo.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 13:12:17 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/17 14:08:40 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_one_line(t_stack *a, t_stack *b, int bench)
{
	t_node	*cursor;

	cursor = a->first;
	if (cursor->number > cursor->next->number)
		sa(a, bench);
	pa(a, b, bench);
	while (cursor != a->last->next)
	{
		if (cursor->number > cursor->next->number)
			sa(a, bench);
		cursor = cursor->next;
		pa(a, b, bench);
	}
}

void	change_stack(t_stack *a, t_stack *b, int bench)
{
	t_node	*cursor;

	cursor = b->first;
	pb(a, b, bench);
	while (cursor != b->last->next)
	{
		cursor = cursor->next;
		pb(a, b, bench);
	}
}

int	buble_sort(t_stack *a, t_stack *b, int bench)
{
	if (!a->first)
		return (0);
	if (a->first == a->last)
		return (1);
	while (compute_disorder(*a))
	{
		sort_one_line(a, b, bench);
		change_stack(a, b, bench);
	}
	return (1);
}