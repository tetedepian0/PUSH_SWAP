/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:43:14 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/15 19:05:25 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	is_strategy(char *str, t_args *args)
{
	if (ft_strncmp("--simple", str, ft_strlen(str)) == 0)
	{
		args->strat = 1;
		return (1);
	}
	if (ft_strncmp("--medium", str, ft_strlen(str)) == 0)
	{
		args->strat = 2;
		return (1);
	}
	if (ft_strncmp("--complex", str, ft_strlen(str)) == 0)
	{
		args->strat = 3;
		return (1);
	}
	if (ft_strncmp("--adaptive", str, ft_strlen(str)) == 0)
	{
		args->strat = 4;
		return (1);
	}
	return (0);
}

static int	is_bench(char *str, t_args *args)
{
	if (ft_strncmp("--bench", str, ft_strlen(str)) == 0)
	{
		args->bench = 1;
		return (1);
	}
	return (0);
}

void	print_prompt(int ac, char **av) // if no int, give the prompt back
{
	while (ac--)
	{
		ft_putstr_fd(*av++, 2);
		if (ac)
			ft_putchar_fd(' ', 2);
	}
	ft_putchar_fd('\n', 2);
}

// static int	is_int(char *str)
// {
// 	int		y;
// 	int		x;
// 	long	ln;
	
// 	y = 0;
// 	while (y < ac)
// 	{
// 		x = 0;
// 		if (str_is_int(av[y]) == 0)
// 			return (0);
// 		if (ft_strlen(av[y]) > 11)
// 			return (0);
// 		else if (ft_strlen(av[y]) >= 10)
// 		{
// 			ln = ft_atol(av[y]);
// 			if (ln > 2147483648 || ln < -2147483647)
// 				return (0);
// 		}
// 		y++;
// 	}
// 	return (1);
// }
static int	args_is_ok()
{
	
}

int	parsing(int	ac, char **av)
{
	char	*joined;
	char	**splited;
	t_args	*args;
	
	args = malloc(sizeof(t_args));
	if (!args)
		return (0);
	joined = ft_strjoin((ac - 1), &av[1], " ");
	splited = ft_split(joined, " \t\n\v\f\r");
	args_is_ok(splited, args);
	return (1);
}
