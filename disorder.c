/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:25:49 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/10 22:46:30 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	compute_disorder(t_stack stack)
{
	int		mistakes;
	int		total_pairs;
	t_node	*start;

	mistakes = 0;
	total_pairs = 0;
	if (!get_first_node_stack(stack) || !get_last_node_stack(stack))
		return (0);
	start = get_first(stack);
	while(get_next(start) != get_first(stack))
	{
		if (get_number(start) > get_number(get_next(start)))
			mistakes++;
		total_pairs++;
	}
	return (mistakes / total_pairs);
}
