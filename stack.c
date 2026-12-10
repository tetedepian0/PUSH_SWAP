/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:26:13 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/10 13:54:53 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*create_stack()
{
	t_stack	*new_stack;
	new_stack = malloc(sizeof(t_stack));
	if (!new_stack)
		return(NULL);
	if (!add_first_node_stack(new_stack, NULL))
		return(free_stac(new_stack));
	if (!add_last_node_stack(new_stack, NULL))
		return(free_stac(new_stack));
	return (new_stack);
}
t_node	*get_first_node_stack(t_stack stack)
{
	if(stack.first)
		return(stack.first);
	return (NULL);
}
int		add_first_node_stack(t_stack *stack, t_node *node)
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

t_node	*get_last_node_stack(t_stack stack)
{
	if(stack.last)
		return(stack.last);
	return (NULL);
}

int		add_end_node_stack(t_stack *stack, t_node *node)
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