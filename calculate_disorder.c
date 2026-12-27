/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_disorder.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vittorio <vittorio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:57:22 by vicelli           #+#    #+#             */
/*   Updated: 2026/12/27 18:48:38 by vittorio         ###   ########.fr       */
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
	if (stack->size < 2)
		return (0.0f);
	while (i < stack->capacity)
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
	return ((float)mistake / pairs);
}
