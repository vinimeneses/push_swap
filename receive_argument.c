/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   receive_argument.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vimenese <vimenese@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:49:40 by vimenese          #+#    #+#             */
/*   Updated: 2026/12/23 23:33:20 by vimenese         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include "push_swap.h"

int	*create_array(int len)
{
	int	*arr;

	arr = malloc(len * sizeof(int));
	if (!arr)
		return (NULL);
	return (arr);
}

int	*parse_arguments(int args, char **argv, int buffer_size)
{
	int	i;
	int	*ptr;
	int	arg_nums;

	i = 0;
	arg_nums = args - buffer_size;
	ptr = create_array(arg_nums);
	if (!ptr)
		return (NULL);
	while (i < arg_nums)
	{
		ptr[i] = ft_atoi(argv[buffer_size]);
		i++;
		buffer_size++;
	}
	return (ptr);
}

t_stack	create_stack_a(int argc, char **argv, int buffer_size)
{
	t_stack	stack;
	int		count;

	count = argc - buffer_size;
	stack.arr = parse_arguments(argc, argv, buffer_size);
	stack.capacity = count;
	stack.head = 0;
	stack.size = count;
	stack.tail = count;
	return (stack);
}

t_stack create_stack_b(int count)
{
	t_stack	stack;

	stack.arr = NULL;
	if (count > 0)
		stack.arr = create_array(count);
	stack.capacity = count;
	stack.head = 0;
	stack.size = 0;
	stack.tail = 0;
	return (stack);
}