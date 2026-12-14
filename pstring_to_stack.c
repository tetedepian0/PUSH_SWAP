/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pstring_to_stack.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:31:55 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/14 12:00:11 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"



t_stack	*pstring_to_stack(char	**p_string, int argc)
{
	t_stack	*stack;
	size_t		i_str;
	
	if (!p_string || !*p_string)
		return(error_handler());
	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (error_handler());
	i_str = (size_t)-1;
	while(++i_str < argc)
	{
		if(!add_end_node_stack(stack, new_node(ft_atoi(p_string[i_str]))))
			return (free_stack(stack));
	}
	return(stack);
}

void	write_stack(t_stack	*stack)
{
	t_node	*cursor;

	if (!stack)
		return (-1);
	if (!stack->first)
		return (0);
	cursor = stack->first;
	write_node(*cursor);
	cursor = cursor->next;
	while(cursor != stack->last->next)
	{
		write_node(*cursor);
		cursor = cursor->next;
	}
}

void	write_node(t_node node)
{
	char	*nb;

	nb = ft_itoa(node.number);
	write(1, nb, sizeof(nb));
}
