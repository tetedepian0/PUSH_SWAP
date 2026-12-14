/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:46:24 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/14 13:16:53 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int number)
{
	t_node *new;

	new = malloc(sizeof(t_node));
	if (!new)
		return(herror_handeler());
	set_number(new, number);
	new->next = NULL;
	return(new);
}
