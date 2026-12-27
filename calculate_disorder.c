/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_disorder.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vittorio <vittorio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:57:22 by vicelli           #+#    #+#             */
/*   Updated: 2026/12/27 18:20:03 by vittorio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_calculate_disorder(t_stack *stack)
{
	int	mistake;
	int	pairs;
	int	i;
	int	n;

	i = 0;
	pairs = 0;
	mistake = 0;
	while (i < stack->size)
	{
		n = 0;
		while (n < i)
		{
			if (stack->arr[n] > stack->arr[i])
				mistake++;
			n++;
			pairs++;
		}
		i++;
	}
	return (mistake / pairs);
}
