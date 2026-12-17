/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   conv_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:31:55 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/17 17:19:18 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*conv_stack(char	**p_string, int argc)
{
	t_stack	*stack;
	int		i_str;
	int		node_number;

	if (!p_string || !*p_string)
	{
		write(2,"error : stack unitialized!", 26);
		return (NULL);
	}
	stack = create_stack();
	if (!stack)
		return (NULL);
	i_str = -1;
	while (++i_str < argc - 1)
	{
		if (p_string[i_str][0] != '-' && set_atoi(p_string[i_str], &node_number))
			add_end_node(stack, new_node(node_number));
	}
	return (stack);
}

int	write_stack(t_stack	*stack)
{
	t_node	*cursor;

	if (!stack)
		return (-1);
	if (!stack->first)
		return (0);
	write(1, "{\n", 2);
	cursor = stack->first;
	write(1, "\t", 1);
	write_node(*cursor);
	if (!cursor)
		return (1);
	cursor = cursor->next;
	while (cursor != stack->last->next)
	{
		write(1, "\t", 1);
		write_node(*cursor);
		cursor = cursor->next;
	}
	write(1, "}\n", 2);
	return (1);
}

void	write_node(t_node node)
{
	char	*nb;

	nb = ft_itoa(node.number);
	write(1, nb, ft_strlen(nb));
	write(1, "\n", 1);
	free(nb);
}
