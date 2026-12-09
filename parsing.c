/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:43:14 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/09 14:30:27 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


int	parsing(int	ac, char **av)
{
	int	y;
	int	x;
	
	y = 1;
	if (ac < 2)
		herror_handeler()
	while (y < ac)
	{
		x = 0;
		strat = is_strategy(av[y]);
		if (strat != 0)
			//something
		while (av[y][x])
		{
			if (!(av[y][x] >= '0' && av[y][x] <= '9'))
				herror_handeler()
			x++;
		}
		y++;
	}
}