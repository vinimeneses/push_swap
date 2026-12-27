/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:01:28 by vicelli           #+#    #+#             */
/*   Updated: 2026/12/03 17:01:30 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	foward_trim(char const *s1, char const *set)
{
	size_t	i;
	size_t	n;

	i = 0;
	n = 0;
	while (set[n] != '\0')
	{
		if (set[n] == s1[i])
		{
			i++;
			n = 0;
			continue ;
		}
		n++;
	}
	return (i);
}

static size_t	backward_trim(char const *s1, char const *set)
{
	size_t	i;
	size_t	n;

	i = ft_strlen(s1) - 1;
	n = 0;
	while (set[n] != '\0')
	{
		if (set[n] == s1[i] && i > 0)
		{
			i--;
			n = 0;
			continue ;
		}
		n++;
	}
	return (i);
}

static char	*fill_pointer(char const *s1, char *trimmed, size_t i, size_t n)
{
	size_t	m;

	m = 0;
	if (n == 0 && i > n)
	{
		*trimmed = '\0';
		return (trimmed);
	}
	while (i <= n)
	{
		trimmed[m] = s1[i];
		m++;
		i++;
	}
	trimmed[m] = '\0';
	return (trimmed);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trimmed;
	size_t	i;
	size_t	n;

	if (*(s1) == '\0')
	{
		trimmed = malloc(1);
		if (!trimmed)
			return (NULL);
		*(trimmed) = '\0';
		return (trimmed);
	}
	i = foward_trim(s1, set);
	n = backward_trim(s1, set);
	if (n == 0 && i > n)
		trimmed = malloc(1);
	else
		trimmed = malloc((n - i) + 2);
	if (!trimmed)
		return (NULL);
	trimmed = fill_pointer(s1, trimmed, i, n);
	return (trimmed);
}
