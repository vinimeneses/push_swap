/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moviments_1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vittorio <vittorio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:34:12 by vimenese          #+#    #+#             */
/*   Updated: 2026/12/30 15:51:22 by vittorio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack *stack)
{
	int	temp;

	if (stack->size < 2)
		return ;
	temp = stack->arr[stack->head];
	stack->arr[stack->head] = stack->arr[(stack->head + 1) % stack->capacity];
	stack->arr[(stack->head + 1) % stack->capacity] = temp;
}

/* sa (swap a): Swap the first two elements at the top of stack a.
Do nothing if there is only one or no elements. */
void	sa(t_stack *stack)
{
	swap(stack);
	write(1, "sa\n", sizeof(char) * 3);
}

/* sb (swap b): Swap the first two elements at the top of stack b.
Do nothing if there is only one or no elements. */
void	sb(t_stack *stack)
{
	swap(stack);
	write(1, "sb\n", sizeof(char) * 3);
}


/* ss : sa and sb at the same time. */
void	ss(t_stack *stack_a, t_stack *stack_b)
{
	swap(stack_a);
	swap(stack_b);
	write(1, "ss\n", sizeof(char) * 3);
}

/* pa (push a): Take the first element at the top of b and put it at the top of a.
Do nothing if b is empty. */
void pa(t_stack *stack_a, t_stack *stack_b)
{
	int number;
	if (stack_b->size == 0)
		return ;
	number = stack_b->arr[stack_b->head];
	stack_b->head = (stack_b->head + 1) % stack_b->capacity;
	stack_b->size--;
	stack_a->head = (stack_a->head - 1 + stack_a->capacity) % stack_a->capacity;
	stack_a->arr[stack_a->head] = number;
	stack_a->size++;
	stack_a->tail = (stack_a->head + stack_a->size) % stack_a->capacity;
	write(1, "pa\n", sizeof(char) * 3);
}

/*
pb (push b): Take the first element at the top of a and put it at the top of b.
Do nothing if a is empty.
*/
void pb(t_stack *stack_a, t_stack *stack_b)
{
	int	number;
	if (stack_a->size == 0)
		return ;
	number = stack_a->arr[stack_a->head];
	stack_a->head = (stack_a->head + 1) % stack_a->capacity;
	stack_a->size--;
	stack_b->head = (stack_b->head - 1 + stack_b->capacity) % stack_b->capacity;
	stack_b->arr[stack_b->head] = number;
	stack_b->size++;
	stack_b->tail = (stack_b->head + stack_b->size) % stack_b->capacity;
	write(1, "pb\n", sizeof(char) * 3);
}
/*
rotate (ra, rb, rr):  Shift up all elements of a stack by one.
The first element becomes the last one.
*/
void	rotate(t_stack *stack)
{
	int	tmp;

	tmp = stack->arr[stack->head];
	stack->arr[stack->tail] = tmp;
	stack->head = (stack->head + 1) % stack->capacity;
	stack->tail = (stack->tail + 1) % stack->capacity;
}

void	ra(t_stack *stack_a)
{
	if (stack_a->size < 2)
		return ;
	rotate(stack_a);
	write(1, "ra\n", sizeof(char) * 3);
}

void	rb(t_stack *stack_b)
{
	if (stack_b->size < 2)
		return ;
	rotate(stack_b);
	write(1, "rb\n", sizeof(char) * 3);
}

void	rr(t_stack *stack_a, t_stack *stack_b)
{
	if (stack_a->size < 2 || stack_b->size < 2)
		return ;
	rotate(stack_a);
	rotate(stack_b);
	write(1, "rr\n", sizeof(char) * 3);
}
/* 
reverse rotate (rra, rrb, rrr) Shift down all elements of a stack by one.
The last element becomes the first one.
*/
void	reverse_rotate(t_stack *stack)
{
	int	tmp;
	int	last;
	int	new_head;

	last = (stack->tail - 1 + stack->capacity) % stack->capacity;
	new_head = (stack->head - 1 + stack->capacity) % stack->capacity;
	tmp = stack->arr[last];
	stack->arr[new_head] = tmp;
	stack->head = new_head;
	stack->tail = last;
}

void	rra(t_stack *stack_a)
{
	if (stack_a->size < 2)
		return ;
	reverse_rotate(stack_a);
	write(1, "rra\n", sizeof(char) * 4);
}

void	rrb(t_stack *stack_b)
{
	if (stack_b->size < 2)
		return ;
	reverse_rotate(stack_b);
	write(1, "rrb\n", sizeof(char) * 4);
}

void	rrr(t_stack *stack_a, t_stack *stack_b)
{
	if (stack_a->size < 2 || stack_b->size < 2)
		return ;
	reverse_rotate(stack_a);
	reverse_rotate(stack_b);
	write(1, "rrr\n", sizeof(char) * 4);
}