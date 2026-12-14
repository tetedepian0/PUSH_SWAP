/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:54:55 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/14 18:10:01 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack *a = conv_stack(&av[1], ac);
	t_stack *b = create_stack();

	ra(a);
	write(1, "stack a = {\n",12);
	write_stack(a);
	write(1, "}\n", 2);
	free_stack(a);
	write(1, "stack b = {\n", 12); 
	write_stack(b);
	write(1, "}\n", 2);
	free_stack(b);
	return (0);
}
