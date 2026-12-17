/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*              rules                                  +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:54:55 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/15 12:56:20 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "../push_swap.h"
#include "../parse.h"

int		move_stack(char *rules, int bench, t_stack *a, t_stack *b)
{
	if (ft_strcmp(rules, "sa"))
		return (sa(a, bench));
	if (ft_strcmp(rules, "sb"))
		return (sb(b, bench));
	if (ft_strcmp(rules, "ss"))
		return (ss(a, b, bench));
	if (ft_strcmp(rules, "pa"))
		return (pa(a ,b, bench));
	if (ft_strcmp(rules, "pb"))
		return (pb(a , b, bench));
	if (ft_strcmp(rules, "ra"))
		return (ra(a, bench));
	if (ft_strcmp(rules, "rb"))
		return (rb(b, bench));
	if (ft_strcmp(rules, "rr"))
		return (rr(a, b, bench));
	if (ft_strcmp(rules, "rra"))
		return (rra(a, bench));
	if (ft_strcmp(rules, "rrb"))
		return (rrb(b, bench));
	if (ft_strcmp(rules, "rrr"))
		return (rrr(a, b, bench));
	return (0);
}

// int	main(int ac, char **av)
// {
	// printf("parsing = %i\n", parsing(ac, av));
	// t_stack *a = conv_stack(&av[1], ac);
	// t_stack *b = create_stack();
	// int	bench = 1;
	
	// move_stack("sa", bench, a, b);
	// write(1, "stack a = {\n",12);
	// write_stack(a);
	// write(1,"\n", 1);
	// write(1, "}\n", 2);
	// free_stack(a);
	// write(1, "stack b = {\n", 12); 
	// write_stack(b);
	// write(1,"\n", 1);
	// write(1, "}\n", 2);
	// free_stack(b);
	// return (0);
// }
