/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:26:13 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/14 13:31:19 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*create_stack()
{
	t_stack	*new_stack;

	new_stack = malloc(sizeof(t_stack));
	if (!new_stack)
		return(NULL);
	(void)add_first_node(new_stack, NULL);
	(void)add_last_node_stack(new_stack, NULL);
	return (new_stack);
}

t_node	*steal_first_node(t_stack *stack)
{
	t_node *node;
	
	node = stack->first;
	if (!node)
		return (NULL);
	stack->first == stack->first->next;
	stack->last->next = stack->first;
	return (node);
}

int		add_first_node(t_stack *stack, t_node *node)
{
	t_stack	*old;

	if(!stack)
		return(0);
	if(!stack->first)
	{		
		stack->first = node;
		stack->last = node;
	}
	else
	{
		old = stack->first;
		stack->first = node;
		node->next = old;
		stack->last->next = node;
	}
	return (1);
}

int		add_end_node(t_stack *stack, t_node *node)
{
	if(!stack)
		return(0);
	if(!stack->first)
	{
		stack->first = node;
		stack->last = node;
	}
	else
	{
		stack->last = node;
		stack->last->next = stack->first;		
	}
	return (1);
}