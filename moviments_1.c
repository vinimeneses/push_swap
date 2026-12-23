/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moviments_1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vimenese <vimenese@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:34:12 by vimenese          #+#    #+#             */
/*   Updated: 2026/12/23 23:03:18 by vimenese         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/*
pb (push b): Take the first element at the top of a and put it at the top of b.
Do nothing if a is empty.
*/


/* sa (swap a): Swap the first two elements at the top of stack a.
Do nothing if there is only one or no elements. */
void	sa(t_stack *stack)
{
	int	temp;

	if (stack->capacity <= 1)
		return ;

	temp = stack->arr[0];
	stack->arr[1] = stack->arr[0];
	stack->arr[0] = temp;
	write(1, "sa", sizeof(char) * 2);
}

/* sb (swap b): Swap the first two elements at the top of stack b.
Do nothing if there is only one or no elements. */
void	sb(t_stack *stack)
{
	int	temp;

	if (stack->capacity <= 1)
		return ;

	temp = stack->arr[1];
	stack->arr[1] = stack->arr[0];
	stack->arr[0] = temp;
	write(1, "sb", sizeof(char) * 2);
}

/* ss : sa and sb at the same time. */
void	ss(t_stack *stack_a, t_stack *stack_b)
{
	sa(stack_a);
	sb(stack_b);
	write(1, "ss", sizeof(char) * 2);

}

/* pa (push a): Take the first element at the top of b and put it at the top of a.
Do nothing if b is empty. */
void pa(t_stack *stack_a, t_stack *stack_b)
{
	if (stack_b->capacity == 0)
		return ;


}