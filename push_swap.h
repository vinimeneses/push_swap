/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vittorio <vittorio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 23:02:56 by vimenese          #+#    #+#             */
/*   Updated: 2026/12/27 18:21:02 by vittorio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int	*arr;
	int	tail;
	int	head;
	int	capacity;
	int	size;
}	t_stack;

int	*create_array(int number_of_arr);
int	*parse_arguments(int args, char **argv, int buffer_size);
float	ft_calculate_disorder(t_stack *stack);
t_stack	create_stack_a(int argc, char **argv, int buffer_size);
t_stack	create_stack_b(int buffer_size);
void	sa(t_stack *stack);
void	sb(t_stack *stack);
void	ss(t_stack *stack_a, t_stack *stack_b);
void	pa(t_stack *stack_a, t_stack *stack_b);
void	pb(t_stack *stack_a, t_stack *stack_b);

#endif