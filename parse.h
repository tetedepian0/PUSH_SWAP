/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:50:49 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/18 16:09:05 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSE_H
# define PARSE_H

#include <stdio.h> //TODO remove

typedef struct s_args
{
	int	strat;
	int	bench;
	char	**splited;
}	t_args;

int			parsing(int	ac, char **av, t_args *args);
int			is_strategy(char *str, t_args *args);
int			is_bench(char *str, t_args *args);
int			is_int(char *str);
int			is_double(char **strs);
int			is_prompt(char **splited);
void		free_split(char **splited);
long int	ft_atol(const char *nptr);


#endif