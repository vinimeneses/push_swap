/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:52:51 by vicelli           #+#    #+#             */
/*   Updated: 2026/11/26 18:53:04 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	i = 0;
	if (dest < src)
	{
		while (i < n)
		{
			*((char *)dest + i) = *((const char *)src + i);
			i++;
		}
	}
	else if (dest > src)
	{
		while (n > i)
		{
			n--;
			*((char *)dest + n) = *((const char *)src + n);
		}
	}
	return (dest);
}
