/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 20:36:05 by vicelli           #+#    #+#             */
/*   Updated: 2026/11/29 20:36:07 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	skip_spaces(const char *nptr)
{
	char	spaces[7];
	size_t	i;
	size_t	n;

	i = 0;
	n = 0;
	spaces[0] = ' ';
	spaces[1] = '\t';
	spaces[2] = '\n';
	spaces[3] = '\v';
	spaces[4] = '\f';
	spaces[5] = '\r';
	spaces[6] = '\0';
	while (spaces[i] != '\0')
	{
		if (spaces[i] == nptr[n])
		{
			i = 0;
			n++;
			continue ;
		}
		i++;
	}
	return (n);
}

int	ft_atoi(const char *nptr)
{
	int		n;
	int		result;
	size_t	i;

	i = skip_spaces(nptr);
	n = 0;
	result = 0;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			n++;
		i++;
	}
	while (ft_isdigit(nptr[i]))
	{
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	if (n > 0)
		result = -result;
	return (result);
}
