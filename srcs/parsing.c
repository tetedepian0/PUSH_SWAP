/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:43:14 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/17 12:49:55 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../parse.h"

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

static int	is_int(char *str)
{
	int		i;
	long	ln;

	i = 0;
	while (str[i] && (str[i] >= '0' && str[i] <= '9'))
		i++;
	if (str[i] != '\0')
		return (0);
	if (ft_strlen(str) > 11)
		return (0);
	else if (ft_strlen(str) >= 10)
	{
		ln = ft_atol(str);
		if (ln > 2147483648 || ln < -2147483647)
			return (0);
	}
	return (1);
}

static int	is_double(char **strs)
{
	char	*temp;
	int		itmp;
	int		y;

	y = -1;
	while (temp)
	{
		y++;
		itmp = y;
		temp = strs[y++];
		while (strs[y])
		{
			if (ft_strcmp(temp, strs[y]) == 0)
				return (0);
			y++;
		}
	}
	return (1);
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

int	parsing(int ac, char **av) // not the same than header 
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
// free join/split if fails in args_is_ok
		error_handler();
		return (0);
	}
	return (1);
}
