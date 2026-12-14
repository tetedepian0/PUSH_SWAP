/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:26:16 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/14 19:17:33 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include "libft/libft.h"
#include <stdlib.h>
#include <unistd.h>

//		structs
typedef struct s_node
{
	int				number;
	struct s_node	*next;
} t_node;

typedef struct s_stack
{
	t_node	*first;
	t_node	*last;
} t_stack;

//		node:
t_node		*new_node(int number);
t_node		*steal_first_node(t_stack *stack);
int			add_first_node(t_stack *stack, t_node *node);
int			add_end_node(t_stack *stack, t_node *node);
//		stack:
t_stack		*create_stack();
t_stack		*conv_stack(char	**p_string, int argc);
int			write_stack(t_stack	*stack);
void		write_node(t_node node);

//		rules:
void		sa(t_stack *a);
void		sb(t_stack *b);
void		ss(t_stack *a, t_stack *b);
void		pa(t_stack *b, t_stack *a);
void		pb(t_stack *a, t_stack *b);
void		ra(t_stack *a);
void		rb(t_stack *b);
void		rr(t_stack *a, t_stack *b);
void		rra(t_stack *a);
void		rrb(t_stack *b);
void		rrr(t_stack *a, t_stack *b);

// 	free stack and node
void		free_node(t_node *node);
int			free_stack(t_stack *stack);

int			compute_disorder(t_stack stack);
void		*error_handler();

int			parsing(int	ac, char **av, int *strat, int *bench); //check in this order: bench -> strat -> int
long int	ft_atol(const char *nptr);

#endif