/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:25:49 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/17 14:53:28 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

// float	compute_disorder(t_stack stack)
// {
// 	int		mistakes;
// 	int		total_pairs;
// 	t_node	*start;

// 	mistakes = 0;
// 	total_pairs = 0;
// 	if (!stack.first || !stack.last)
// 		return (0);
// 	start = stack.first;
// 	while (start->next != stack.first)
// 	{
// 		if (start->number > start->next->number)
// 			mistakes++;
// 		total_pairs++;
// 		start = start->next;
// 		__builtin_printf("total_pairs = %d, mistakes = %d\n", total_pairs, mistakes);
// 	}
// 	return ((float) mistakes / (float) total_pairs);
// }



float	compute_disorder(t_stack stack)
{
	int		mistakes;
	int		total_pairs;
	t_node	*start_i;
	t_node	*start_j;

	mistakes = 0;
	total_pairs = 0;
	if (!stack.first || !stack.last)
		return (0);
	start_i = stack.first;
	while (start_i != stack.last)
	{
		start_j = start_i->next;
		while (start_j != stack.first)
		{
			if (start_i->number > start_j->number)
			{
				__builtin_printf("	i.num = %d, j.num = %d\n",start_i->number, start_j->number);
				mistakes++;
			}
			total_pairs++;
			start_j = start_j->next;
			__builtin_printf("total_pairs = %d, mistakes = %d\n", total_pairs, mistakes);
		}
		start_i = start_i->next;
	}
	return ((float) mistakes / (float) total_pairs);
}