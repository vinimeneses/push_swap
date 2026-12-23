/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   receive_argument.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vimenese <vimenese@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:49:40 by vimenese          #+#    #+#             */
/*   Updated: 2026/12/21 22:30:00 by vimenese         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include "push_swap.h"

int	*create_array(int number_of_arr)
{
	int	*arr;

	arr = malloc(number_of_arr * sizeof(int));
	if (!arr)
	{
		free (arr);
		return (NULL);
	}
	return (arr);
}

int	*treat_arg(int args, char **argv, int argv_p)
{
	int	i;
	int	*ptr;
	int	arg_nums;

	i = 0;
	arg_nums = args - argv_p;
	ptr = create_array(arg_nums);
	while (i < arg_nums)
	{
		ptr[i] = ft_atoi(argv[argv_p]);
		printf("%d\n", ptr[i]);
		i++;
		argv_p++;
	}
	return (ptr);
}
