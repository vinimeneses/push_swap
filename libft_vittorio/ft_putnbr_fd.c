/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 19:48:38 by vicelli           #+#    #+#             */
/*   Updated: 2026/12/06 19:48:39 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	check_size(int n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (i);
	while (n > 0)
	{
		n /= 10;
		i++;
	}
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

static void	fill_array(char *s, int n, size_t m, size_t i)
{
	size_t	j;

	if (n == 0)
	{
		*(s) = '0';
		*(s + 1) = '\0';
		return ;
	}
	if (m)
	{
		*s = '-';
		i++;
	}
	*(s + i) = '\0';
	while (n > 0)
	{
		j = n % 10;
		i--;
		*(s + i) = j + '0';
		n /= 10;
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	char	c[12];
	size_t	i;
	size_t	m;

	m = check_edges(n);
	if (m > 1)
		n = -(n + 1);
	else if (m == 1)
		n = -(n);
	i = check_size(n);
	fill_array(c, n, m, i);
	if (m > 1)
		c[10] += 1;
	i = 0;
	while (c[i] != '\0')
	{
		write(fd, (c + i), 1);
		i++;
	}
}
