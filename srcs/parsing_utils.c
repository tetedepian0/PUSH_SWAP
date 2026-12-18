/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 13:19:18 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/18 13:13:34 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../parse.h"

int	is_strategy(char *str, t_args *args)
{
	if (args->strat != 0)
		return (0);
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

int	is_bench(char *str, t_args *args)
{
	if (args->bench != 0)
		return (0);
	if (ft_strncmp("--bench", str, ft_strlen(str)) == 0)
	{
		args->bench = 1;
		return (1);
	}
	return (0);
}

int	is_int(char *str)
{
	int		i;
	long	ln;
	
	i = 0;
	if (str[0] == '-')
		i++;
	while (str[i] && (str[i] >= '0' && str[i] <= '9'))
		i++;
	if (str[i] != '\0')
		return (0);
	if (ft_strlen(str) > 11)
		return (0);
	else if (ft_strlen(str) >= 10)
	{
		ln = ft_atol(str);
		if (ln > 2147483647 || ln < -2147483648)
			return (0);
	}
	return (1);
}

int	is_double(char **strs)
{
	char	*temp;
	int		y;
	int		i;

	y = 0;
	temp = strs[y];
	while (temp && strs[y + 1])
	{
		i = y;
		while (strs[y + 1])
		{
			if (ft_strncmp(temp, strs[y + 1], ft_strlen(strs[y + 1])) == 0)
				return (0);
			y++;
		}
		y = i + 1;
		temp = strs[y];
	}
	return (1);
}

int	is_prompt(char **splited)
{
	int	y;

	y = 0;
	while (splited[y])
	{
		if (is_int(splited[y]) == 1)
			return (1);
		y++;
	}
	return (0);
}