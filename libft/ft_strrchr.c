/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vicelli <vicelli@student.42firenze.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 16:49:54 by vicelli           #+#    #+#             */
/*   Updated: 2026/11/29 16:49:56 by vicelli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*p;
	size_t	i;

	i = 0;
	p = NULL;
	while (*(s + i) != '\0')
	{
		if (*(s + i) == (char)c)
			p = (char *)(s + i);
		i++;
	}
	if (c == 0)
		p = (char *)(s + i);
	if (p != NULL && *(p) == (char)c)
		return (p);
	return (p);
}
