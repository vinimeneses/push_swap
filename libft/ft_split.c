/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:22:53 by vicelli           #+#    #+#             */
/*   Updated: 2026/12/03 20:22:57 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static char	**free_all(char **split, size_t i)
{
	while (i > 0)
		free(split[--i]);
	free (split);
	return (NULL);
}

static char	**divide_subs(char **split, char const *s, char c)
{
	size_t	i;
	size_t	n;
	size_t	m;

	i = 0;
	n = 0;
	m = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			n = i;
			while (s[n] != c && s[n] != '\0')
				n++;
			split[m] = ft_substr(s, i, (n - i));
			if (split[m] == NULL)
				return (free_all(split, m));
			m++;
		}
		i++;
	}
	split[m] = NULL;
	return (split);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	if (s == NULL)
		return (NULL);
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	split = malloc((count + 1) * sizeof(char *));
	if (!split)
		return (NULL);
	split = divide_subs(split, s, c);
	return (split);
}
