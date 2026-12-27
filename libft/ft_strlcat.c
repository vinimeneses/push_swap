/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 11:26:06 by vicelli           #+#    #+#             */
/*   Updated: 2026/11/28 11:26:09 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	n;
	size_t	len;

	i = 0;
	n = 0;
	while (i < size && *(dst + i) != '\0')
		i++;
	if (i == size)
		return (size + ft_strlen(src));
	len = ft_strlen(dst);
	while (n < (size - len - 1) && *(src + n) != '\0')
	{
		*(dst + i) = *(src + n);
		i++;
		n++;
	}
	*(dst + i) = '\0';
	while (*(src + n) != '\0')
	{
		i++;
		n++;
	}
	return (i);
}
