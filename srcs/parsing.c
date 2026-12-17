/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:43:14 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/17 22:15:54 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../parse.h"

static void	print_prompt(int ac, char **av)
{
	while (ac--)
	{
		ft_putstr_fd(*av++, 2);
		if (ac)
			ft_putchar_fd(' ', 2);
	}
	ft_putchar_fd('\n', 2);
}

static int	args_is_ok(char **strs, t_args *args)
{
	int	y;

	y = 0;
	while (strs[y])
	{
		if (!is_int(strs[y]))
		{
			if (is_strategy(strs[y], args))
			{
				if (!strs[y] && is_strategy(strs[y+1], args))
					return (0);
			}
			else if (!is_bench(strs[y], args) && y < 2)
				return (0);
		}
		y++;
	}
	return (1);
}

void	free_split(char **splited)
{
	int	y;

	y = 0;
	while (splited[y])
	{
		free(splited[y]);
		y++;
	}
	free(splited);
}

int	parsing(int	ac, char **av, t_args *args)
{
	char	*joined;

	joined = ft_strjoin((ac - 1), &av[1], " ");
	args->splited = ft_split(joined, " \t\n\v\f\r");
	free(joined);
	if (!args_is_ok(args->splited, args) || !is_double(args->splited))
	{
		free_split(args->splited);
		error_handler();
		return (0);
	}
	if (!is_prompt(args->splited))
	{
		free_split(args->splited);
		print_prompt(ac, av);
		return (0);
	}
	return (1);
}
