/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:43:36 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/18 20:00:11 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../benchmark.h"

void	create_bench(void)
{
	t_bench bench;

	bench = malloc(sizeof(t_bench));
	if (!bench)
		return ;
	bench.sb = 0;
	bench.ss = 0;
	bench.pa = 0;
	bench.pb = 0;
	bench.ra = 0;
	bench.rb = 0;
	bench.rr = 0;
	bench.rra = 0;
	bench.rrb = 0;
	bench.rrr = 0;
}
int	add_bench(char *str, t_bench bench)
{
	if (strcmp(str, "sa"))
		bench.sa += 1;
	else if (strcmp(str, "sb"))
		bench.sb += 1;
	else if (strcmp(str, "ss"))
		bench.ss += 1;
	else if (strcmp(str, "pa"))
		bench.pa += 1;	
	else if (strcmp(str, "pb"))
		bench.pb += 1;	
	else if (strcmp(str, "ra"))
		bench.ra += 1;	
	else if (strcmp(str, "rb"))
		bench.rb += 1;
	else if (strcmp(str, "rr"))
		bench.rr += 1;	
	else if (strcmp(str, "rra"))
		bench.rra += 1;
	else if (strcmp(str, "rrb"))
		bench.rrb += 1;
	else if (strcmp(str, "rrr"))
		bench.rrr += 1;
	else
		return (0);
	return (1);
}
void	aff_bench(t_bench bench)
{
	write(2, "[bench] disorder: " 18);
	write_disorder(); // how to right the disorder ??
}

