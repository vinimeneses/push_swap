/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:42:17 by vicelli           #+#    #+#             */
/*   Updated: 2026/11/30 17:42:20 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strdup(const char *s)
{
	unsigned char	*bytes;
	void			*ptr;
	size_t			i;
	size_t			size;

	i = 0;
	size = ft_strlen(s);
	ptr = malloc((size + 1) * sizeof(char));
	if (ptr == NULL)
		return (NULL);
	bytes = (unsigned char *)ptr;
	while (i < size)
	{
		bytes[i] = s[i];
		i++;
	}
	bytes[size] = '\0';
	return (ptr);
}
