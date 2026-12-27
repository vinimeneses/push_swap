/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:06:23 by vicelli           #+#    #+#             */
/*   Updated: 2026/11/29 19:06:27 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	check_match(const char *b, const char *l, size_t i, size_t n)
{
	while (b[i] == l[n] && l[n + 1] != '\0')
	{
		i++;
		n++;
	}
	if (b[i] == l[n] && l[n + 1] == '\0')
		return (i);
	return (0);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	char	*temp;
	size_t	i;
	size_t	n;
	size_t	check;

	i = 0;
	n = 0;
	if (little[n] == '\0')
		return ((char *)big);
	while (big[i] != '\0' && i < len)
	{
		if (big[i] == little[n])
		{
			temp = (char *)&big[i];
			if (little[n + 1] == '\0')
				return (temp);
			check = check_match(big, little, i, n);
			if ((check && check < len))
				return (temp);
			n = 0;
		}
		i++;
	}
	return (NULL);
}
