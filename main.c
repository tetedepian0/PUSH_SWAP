/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:54:55 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/10 22:19:08 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "push_swap.h"

int	main(void)
{
	t_node *node ;
	node = new_node(5);

	write_node(*node);	
	write (1, "end\n", 3);
	return (0);
}
