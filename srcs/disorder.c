/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:25:49 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/15 16:02:38 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	compute_disorder(t_stack stack)
{
	int		mistakes;
	int		total_pairs;
	t_node	*start;

	mistakes = 0;
	total_pairs = 0;
	if (!stack.first || !stack.last)
		return (0);
	start = stack.first;
	while(start->next != stack.first)
	{
		if (start->number > start->next->number)
			mistakes++;
		total_pairs++;
	}
	return (mistakes / total_pairs);
}
