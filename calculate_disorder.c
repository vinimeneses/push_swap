/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_disorder.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vimenese <vimenese@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:57:22 by vicelli           #+#    #+#             */
/*   Updated: 2026/12/23 16:11:09 by vimenese         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_calculte_disorder(char *arr)
{
	float	mistake;
	size_t	pairs;
	size_t	i;
	size_t	n;

	i = 0;
	pairs = 0;
	mistake = 0;
	while (arr[i] != '\0')
	{
		n = 0;
		while (n < i)
		{
			if (arr[n] > arr[i])
				mistake++;
			n++;
			pairs++;
		}
		i++;
	}
	return (mistake / pairs);
}

