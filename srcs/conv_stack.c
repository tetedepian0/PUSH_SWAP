/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   conv_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:31:55 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/17 15:24:14 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*conv_stack(char	**p_string, int argc)
{
	t_stack		*stack;
	int			i_str;
	int			b_node;
	int			node_number;

	if (!p_string || !*p_string)
		return (error_handler());

	stack = malloc(sizeof(t_stack));

	if (!stack)
		return (NULL);

	stack->first = NULL;
	stack->last = NULL;
	
	i_str = -1;
	while (++i_str < argc - 1)
	{
		__builtin_printf("caca str = %s caca\n", p_string[i_str]);
		set_atoi(p_string[i_str], &node_number);
		__builtin_printf("caca node number = %d caca\n", node_number);
		b_node = add_end_node(stack, new_node(node_number));
		if (!b_node && free_stack(stack))
			return (NULL);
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
