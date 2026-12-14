/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_types.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 13:55:18 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/10 19:01:40 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_node(t_node *node)
{
	free(node);
	node = NULL;
}
int	free_stack(t_stack *stack)
{
	t_node	*node_to_free;

	if (!stack || !stack->first || !stack->last)
		return (0);
	node_to_free = stack->first;
	while(stack->first)
	{
		node_to_free = stack->first;
		stack = stack->first->next;
		free_node(node_to_free);
	}
	return (1);
}
