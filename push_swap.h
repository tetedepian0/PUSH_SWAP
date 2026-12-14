/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:26:16 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/14 12:04:34 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>

//		structs
typedef struct s_node
{
	int			number;
	struct s_node	*next;
} t_node;

typedef struct s_stack
{
	t_node	*first;
	t_node	*last;
} t_stack;

//		G/S nodes:
int 	get_number(t_stack *stack);
void	set_number(t_node *node, int number);
t_node	*get_next(t_node *node);
void	set_next(t_node *node, t_node *next);
t_node	*new_node(int number);

//		G/S stacks:
t_stack	*create_stack();
t_node	*get_first_node_stack(t_stack stack);
int		add_first_node_stack(t_stack *stack, t_node *node);
t_node	*get_last_node_stack(t_stack stack);
int		add_end_node_stack(t_stack *stack, t_node *node);

t_stack	*pstring_to_stack(char	**p_string, int argc);
void	write_stack(t_stack	*stack);
void	write_node(t_node node);
int		compute_disorder(t_stack stack);

//		rules:


// 	free stack and node
void	free_node(t_node *node);
int		free_stack(t_stack *stack);

void	*error_handler();

int			parsing(int	ac, char **av); //check in this order: bench -> strat -> int
long int	ft_atol(const char *nptr);

#endif