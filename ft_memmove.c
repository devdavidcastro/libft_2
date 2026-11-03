/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: damuniz <damuniz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:21:47 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/03 13:02:27 by damuniz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*destine;
	const unsigned char	*source;
	size_t				i;
	
	destine = (unsigned char *)dest;
	source = (unsigned char *)src;
	if (!dest && !src)
		return (dest);
	if (destine >= source)
	{
		i = n;
		while (i > 0)
		{
			i--;
			destine[i] = source[i];
		}
	}
	else
	{
		ft_memcpy(dest, src, n);
	}
	return (dest);
}
/*
#include <stdio.h>
int	main(void)
{
	char	s1[] = "aaaaaaaaaa";
	char	s2[] = "0123456789";
	
	ft_memmove(s2, s1, 3);
	int	i = 0;
	while (i < 10)
	{
		printf("%c\n", s2[i]);
		i++;
	}
	return (0);
}*/