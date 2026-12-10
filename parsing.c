/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:43:14 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/10 14:40:19 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_strategy(char *str, int *strat)
{
	if (ft_strncmp("--simple", str, ft_strlen(str)) == 0)
		*strat = *strat + 1;
	if (ft_strncmp("--medium", str, ft_strlen(str)) == 0)
		*strat = *strat + 2;
	if (ft_strncmp("--complex", str, ft_strlen(str)) == 0)
		*strat = *strat + 3;
	if (ft_strncmp("--adaptive", str, ft_strlen(str)) == 0)
		*strat = *strat + 4;
	if (str[0] == '-' && str[1] == '-')
		return (-1);
	return (0);
}

int	is_bench(char *str, int *bench)
{
	if (ft_strncmp("--bench", str, ft_strlen(str)) == 0)
		*bench = *bench + 1;
	if (str[0] == '-' && str[1] == '-')
		return (-1);
	return (0);
}

int	is_int(int ac, char **av)
{
	int	y;
	int	x;
	
	y = 0;
	while (y < ac)
	{
		x = 0;
		while (av[y][x])
		{
			if (!(av[y][x] >= '0' && av[y][x] <= '9'))
				return (error_handler());
			x++;
		}
		if (ft_strlen(av[y]) > 11)
			return (error_handler());
		else if (ft_strlen(av[y]) >= 10)
		{
			ln = ft_atol(av[y]);
			if (ln > 2147483648 || ln < -2147483647)
				return (error_handler());
		}
		y++;
	}
	return ();

}

int	parsing(int	ac, char **av)
{
	int	y;
	int	strat;
	int	bench;
	
	y = 1;
	strat = 0;
	bench = 0;
	if (ac < 2)
		return (rien);
	if (y < ac)
	{
		is_bench(av[y], &bench);
		if (bench > 0 && y++)
			//something	
		is_strategy(av[y], &strat);
		if (strat > 0 && y++)
			//something
		if (strat < 0 || bench < 0)
			return (error_handler());
	}
	is_int(ac, &av[y]);
	return ();
}
