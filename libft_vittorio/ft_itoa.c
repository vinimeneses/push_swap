/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:50:27 by vicelli           #+#    #+#             */
/*   Updated: 2026/12/04 12:50:29 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	allocate_size(char **s, int n, size_t m)
{
	size_t	i;

	i = 0;
	if (n == 0)
	{
		*s = malloc(2);
		return (i);
	}
	while (n > 0)
	{
		n /= 10;
		i++;
	}
	if (m == 0)
		*s = malloc(i + 1);
	else
		*s = malloc(i + 2);
	return (i);
}

static size_t	check_edges(int n)
{
	size_t	m;

	m = 0;
	if (n == -2147483648)
		m += 2;
	else if (n < 0)
		m++;
	else
		m = 0;
	return (m);
}

static char	*fill_array(char *s, int n, size_t m, size_t i)
{
	size_t	j;

	if (i == 0)
	{
		*(s) = '0';
		*(s + 1) = '\0';
		return (s);
	}
	if (m)
	{
		*s = '-';
		i++;
	}
	s[i] = '\0';
	while (n > 0)
	{
		j = n % 10;
		s[--i] = j + '0';
		n /= 10;
	}
	return (s);
}

char	*ft_itoa(int n)
{
	char	*s;
	size_t	i;
	size_t	m;

	s = NULL;
	m = check_edges(n);
	if (m > 1)
		n = -(n + 1);
	else if (m == 1)
		n = -(n);
	i = allocate_size(&s, n, m);
	if (!s)
		return (NULL);
	s = fill_array(s, n, m, i);
	if (m > 1)
		s[ft_strlen(s) - 1] += 1;
	return (s);
}
