/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_disorder.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:57:22 by vicelli           #+#    #+#             */
/*   Updated: 2026/12/22 12:57:25 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

