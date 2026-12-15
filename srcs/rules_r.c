/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rules_r.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:00:10 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/15 16:02:38 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ra(t_stack *a, int bench)
{
	if (!a || !a->first)
		return (0);
	a->first = a->first->next;
	a->last = a->last->next;
	if (bench)
		return (write(1,"ra\n", 3) != 0);
	return (1);
}

int	rb(t_stack *b, int bench)
{
	if (!b || !b->first)
		return(0) ;
	b->first = b->first->next;
	b->last = b->last->next;
	if (bench)
		return (write(1,"rb\n", 3) != 0);
	return (1);
}

int	rr(t_stack *a, t_stack *b, int bench)	//TODO if one of thoes is done but the other not ... what's happend ? did we reverse the one who is done ?
{
	if (!(!ra(a, 0) || !rb(b, 0)))
		return (0);
	if (bench)
		return (write(1,"ra\n", 3) != 0);  
	return (1);
}
