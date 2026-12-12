/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rules_s_p.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:33:58 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/12 18:13:56 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
//create stack b in .h || **
void	sa(t_stack_a *stack_a)
{
	t_node_a	*node;
	int		val_1;
	int		val_2;
	
	if (!stack_a->first || stack_a->first->next == NULL)
		return ;
	node = stack_a->first;
	val_1 = get_number(node);
	node = node->next;
	val_2 = get_number(node);
	set_number(node, val_1);
	set_number(stack_a->first, val_2);
}

void	sb(t_stack_b *stack_b)
{
	t_node_b	*node;
	int		val_1;
	int		val_2;
	
	if (!stack_b->first || stack_b->first->next == NULL)
		return ;
	node = stack_b->first;
	val_1 = get_number(node);
	node = node->next;
	val_2 = get_number(node);
	set_number(node, val_1);
	set_number(stack_b->first, val_2);
}

void	ss(t_stack_a *stack, t_stack_b *stack)
{
	sa(stack_a);
	sb(stack_b);
}

void	pa()
{

}

void	pb()
{

}