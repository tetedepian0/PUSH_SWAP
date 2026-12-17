/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:12:26 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/17 17:29:19 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "../push_swap.h"
#include "../parse.h"

int	move_stack(char *rules, int bench, t_stack *a, t_stack *b)
{
	if (ft_strcmp(rules, "sa"))
		return (sa(a, bench));
	if (ft_strcmp(rules, "sb"))
		return (sb(b, bench));
	if (ft_strcmp(rules, "ss"))
		return (ss(a, b, bench));
	if (ft_strcmp(rules, "pa"))
		return (pa(a, b, bench));
	if (ft_strcmp(rules, "pb"))
		return (pb(a, b, bench));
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

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	t_args	args;
	
	if (!parsing(ac, av, &args))
		return (1);
	// int i = 0;
	// while (args.splited[i])
	// {
	// 	printf("|%s|\n", args.splited[i]);
	// 	i++;
	// }
	a = conv_stack(&av[1], ac);
	b = create_stack();
	if (a == NULL || b == NULL)
		return (free_stack(a) && free_stack(b));
	write(1, "stack a = {\n", 12);
	write_stack(a);
	write(1, "\n", 1);
	write(1, "}\n", 2);
	free_stack(a);
	write(1, "stack b = {\n", 13);
	write_stack(b);
	write(1, "\n", 1);
	write(1, "}\n", 2);
	free_stack(b);
	return (0);
}

// int	main(int ac, char **av)
// {
// 	t_stack	*a;
// 	// t_stack	*b;
// 	int		bench;

// 	bench = 1;
// 	a = conv_stack(&av[1], ac);
// 	// b = create_stack();
// 	write_stack(a);
// 	__builtin_printf("\n\n%f", compute_disorder(*a));
// 	return (0);
// }
