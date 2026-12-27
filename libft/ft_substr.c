/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:12:52 by vicelli           #+#    #+#             */
/*   Updated: 2026/12/03 14:12:56 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static char	*edge_cases(unsigned int start, size_t len, size_t s_len)
{
	char	*substr;

	if (start >= s_len || len < 1)
	{
		substr = malloc(1);
		if (substr == NULL)
			return (NULL);
		return (substr);
	}
	if ((start + len) >= s_len)
		substr = malloc((s_len - start) + 1);
	else
		substr = malloc(len + 1);
	if (substr == NULL)
		return (NULL);
	return (substr);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	i;
	size_t	s_len;

	i = 0;
	s_len = ft_strlen(s);
	substr = edge_cases(start, len, s_len);
	if (substr == NULL)
		return (NULL);
	if (start >= s_len || len < 1)
	{
		*substr = '\0';
		return (substr);
	}
	while (i < len && s[start] != '\0')
	{
		substr[i] = s[start];
		start++;
		i++;
	}
	substr[i] = '\0';
	return (substr);
}
