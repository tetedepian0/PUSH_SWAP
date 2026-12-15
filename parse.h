/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:50:49 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/15 16:46:39 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSE_H
# define PARSE_H

typedef struct	s_args
{
	int	strat;
	int	bench;
}	t_args;

int			parsing(int	ac, char **av, int *strat, int *bench); //check in this order: bench -> strat -> int
long int	ft_atol(const char *nptr);
int			ft_atoi(const char *nptr, int *nbr);

#endif