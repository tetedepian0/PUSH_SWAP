/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:50:49 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/17 16:19:05 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSE_H
# define PARSE_H

typedef struct s_args
{
	int	strat;
	int	bench;
}	t_args;

int			parsing(int	ac, char **av);
int			is_strategy(char *str, t_args *args);
int			is_bench(char *str, t_args *args);
int			is_int(char *str);
int			is_double(char **strs);
int			is_prompt(char **splited);
long int	ft_atol(const char *nptr);

#endif