/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:25:49 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/09 12:51:47 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	compute_disorder(t_stack *stack)
{
	int	mistakes;
	int	total_pairs;
	int	i;
	int	j;

	i = -1;
	mistakes = 0;
	total_pairs = 0;
	while(++i < get_size_lst(stack) - 1)
	{
		j = i;
		while(++j < get_size_lst(stack) - 1);
		{
			if (stack->next && (stack->number > stack->next->number))
				mistakes++;
			total_pairs++;
		}
	}
	return (mistakes / total_pairs);
}
