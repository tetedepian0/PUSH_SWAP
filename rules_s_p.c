/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rules_s_p.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:33:58 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/14 17:58:22 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *a)
{
	int	tmp;

	if (!a->first || !a->first->next)
		return ;
	tmp = a->first->number;	
	a->first->number = a->first->next->number;
	a->first->next->number = tmp;
}

void	sb(t_stack *b)
{
	int	tmp;

	if (!b->first || !b->first->next)
		return ;
	tmp = b->first->number;	
	b->first->number = b->first->next->number;
	b->first->next->number = tmp;
}

void	ss(t_stack *a, t_stack *b)
{
	sa(a);
	sb(b);
	return ;
}

void	pa(t_stack *b, t_stack *a)
{
	if (!b || !b->first)
		return ;
	add_first_node(a,steal_first_node(b));
}

void	pb(t_stack *a, t_stack *b)
{
	if (!a || !a->first)
		return ;
	add_first_node(b,steal_first_node(a));
}