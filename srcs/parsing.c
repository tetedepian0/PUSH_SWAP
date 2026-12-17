/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:43:14 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/17 15:26:10 by emmrober         ###   ########.fr       */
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
		if (is_int(strs[y]) == 0)
		{
			if (is_strategy(strs[y], args) == 0)
			{
				if (is_bench(strs[y], args) == 0)
					return (0);
			}
		}
		y++;
	}
	return (1);
}

static void	free_join_split(char **splited, char *joined)
{
	int	y;

	y = 0;
	free(joined);
	while (splited[y])
	{
		free(splited[y]);
		y++;
	}
	free(splited);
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
	if (args_is_ok(splited, args) == 0 || is_double(splited) == 0)
	{
		free_join_split(splited,joined);
		error_handler();
		return (0);
	}
	if (is_prompt(splited) == 0)
	{
		free_join_split(splited,joined);
		print_prompt(ac, av);
		return (0);
	}
	return (1);
}
