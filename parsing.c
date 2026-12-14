/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:43:14 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/14 14:34:41 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_strategy(char *str, int *strat)
{
	if (ft_strncmp("--simple", str, ft_strlen(str)) == 0)
		*strat = 1;
	if (ft_strncmp("--medium", str, ft_strlen(str)) == 0)
		*strat = 2;
	if (ft_strncmp("--complex", str, ft_strlen(str)) == 0)
		*strat = 3;
	if (ft_strncmp("--adaptive", str, ft_strlen(str)) == 0)
		*strat = 4;
	return (*strat);
}

static int	is_bench(char *str, int *bench)
{
	if (ft_strncmp("--bench", str, ft_strlen(str)) == 0)
		*bench = *bench + 1;
	return (*bench);
}

static int	str_is_int(char *av)
{
	int	x;

	x = 0;
	if (av[0] == '-')
			x++;
	while (av[x])
	{
		if (!(av[x] >= '0' && av[x] <= '9'))
			return (0);
		x++;
	}
	return (1);
}

static int	is_int(int ac, char **av)
{
	int		y;
	int		x;
	long	ln;
	
	y = 0;
	while (y < ac)
	{
		x = 0;
		if (str_is_int(av[y]) == 0)
			return (0);
		if (ft_strlen(av[y]) > 11)
			return (0);
		else if (ft_strlen(av[y]) >= 10)
		{
			ln = ft_atol(av[y]);
			if (ln > 2147483648 || ln < -2147483647)
				return (0);
		}
		y++;
	}
	return (1);
}

int	parsing(int	ac, char **av, int *strat, int *bench)
{
	int	y;
	
	y = 1;
	if (ac < 2)
		return (0); // rien ?
	if (y < ac && is_bench(av[y], bench) > 0)
		y++;
	if (y < ac && is_strategy(av[y], strat) > 0)
		y++;
	if (is_int(ac - y, &av[y]) == 0)
	{
		(void)error_handler();
		return (0);
	}
	return (1);
}
