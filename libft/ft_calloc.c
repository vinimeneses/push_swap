/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:44:43 by vicelli           #+#    #+#             */
/*   Updated: 2026/11/30 14:44:46 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*bytes;
	void			*ptr;
	size_t			i;
	size_t			total;

	i = 0;
	total = nmemb * size;
	if (nmemb == 0 || size == 0)
		return (malloc(1));
	if (size != 0 && nmemb > (size_t)-1 / size)
		return (NULL);
	ptr = malloc(total);
	if (ptr == NULL)
		return (NULL);
	bytes = (unsigned char *)ptr;
	while (i < total)
	{
		bytes[i] = 0;
		i++;
	}
	return (ptr);
}
