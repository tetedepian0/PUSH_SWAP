/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_types.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 13:55:18 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/18 13:13:10 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	free_stack(t_stack *stack)
{
	t_node	*node_to_free;

	if (!stack)
		return (0);
	if (!stack->first || !stack->last)
	{
		free(stack);
		return (1);
	}
	while (stack->first != stack->last)
	{
		node_to_free = stack->first;
		stack->first = stack->first->next;
		write_node(*node_to_free);
		free(node_to_free);
		// write(1, "	--> noeud free\n", 17);
	}
	write_node(*stack->first);
	free(stack->first);
	// write(1, "	--> noeud free\n", 17);
	free(stack);
	return (1);
}
