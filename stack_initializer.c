/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_initializer.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:46:24 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/09 14:16:54 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//			getters and setters
//		number
int		get_number(t_node *node)
{
	return(node->number);
}
void	set_number(t_node *node, int number)
{
	node->number = number;
}

//		next
t_node	*get_next(t_node *node)
{
	return(node->next);
}
void	set_next(t_node *node, t_node *next)
{
	node->next = next;
}

//		create new node
t_node	*new_node(int number)
{
	t_node *new;
	
	new = malloc(sizeof(t_node));
	if (!new)
		return(herror_handeler());
	set_number(new, number);
	set_next(new, NULL);
	return(new);
}
